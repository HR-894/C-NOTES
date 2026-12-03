#include <stdio.h>
#include <stdlib.h>

#define DATA_FILE "students.txt"
#define TEMP_FILE "students.tmp"

struct Student {
    int roll_number;
    char name[50];
    double marks;
};

int read_student(struct Student *student)
{
    printf("Enter roll number, one-word name, and marks: ");
    return scanf("%d %49s %lf",
                 &student->roll_number, student->name, &student->marks) == 3;
}

void create_file(void)
{
    FILE *existing = fopen(DATA_FILE, "r");
    FILE *file;
    struct Student student;

    if (existing != NULL) {
        fclose(existing);
        puts("The records file already exists; it was not overwritten. Use append.");
        return;
    }
    if (!read_student(&student)) {
        puts("Invalid student record.");
        return;
    }
    file = fopen(DATA_FILE, "w");
    if (file == NULL) {
        perror("Could not create records file");
        return;
    }
    if (fprintf(file, "%d %s %.2f\n",
                student.roll_number, student.name, student.marks) < 0) {
        perror("Could not write record");
    }
    if (fclose(file) != 0) {
        perror("Could not close records file");
        return;
    }
    puts("Records file created.");
}

void display_records(void)
{
    FILE *file = fopen(DATA_FILE, "r");
    struct Student student;
    int found = 0;

    if (file == NULL) {
        perror("Could not open records file");
        return;
    }
    puts("\nRoll\tName\tMarks");
    while (fscanf(file, "%d %49s %lf",
                  &student.roll_number, student.name, &student.marks) == 3) {
        printf("%d\t%s\t%.2f\n",
               student.roll_number, student.name, student.marks);
        found = 1;
    }
    if (!found) {
        puts("(No records)");
    }
    if (ferror(file)) {
        perror("Error reading records file");
    }
    fclose(file);
}

void append_record(void)
{
    FILE *file;
    struct Student student;

    if (!read_student(&student)) {
        puts("Invalid student record.");
        return;
    }
    file = fopen(DATA_FILE, "a");
    if (file == NULL) {
        perror("Could not open records file for appending");
        return;
    }
    if (fprintf(file, "%d %s %.2f\n",
                student.roll_number, student.name, student.marks) < 0) {
        perror("Could not append record");
    } else {
        puts("Record appended.");
    }
    if (fclose(file) != 0) {
        perror("Could not close records file");
    }
}

void update_record(void)
{
    FILE *source = fopen(DATA_FILE, "r");
    FILE *temporary;
    struct Student student, replacement;
    int target, found = 0, read_result;
    int write_failed = 0;

    if (source == NULL) {
        perror("Could not open records file");
        return;
    }
    printf("Enter roll number to update: ");
    if (scanf("%d", &target) != 1) {
        puts("Invalid roll number.");
        fclose(source);
        return;
    }
    temporary = fopen(TEMP_FILE, "w");
    if (temporary == NULL) {
        perror("Could not create temporary file");
        fclose(source);
        return;
    }

    while ((read_result = fscanf(source, "%d %49s %lf",
                                 &student.roll_number,
                                 student.name, &student.marks)) == 3) {
        if (student.roll_number == target) {
            printf("Enter replacement one-word name and marks: ");
            if (scanf("%49s %lf", replacement.name, &replacement.marks) != 2) {
                puts("Invalid replacement record.");
                write_failed = 1;
                break;
            }
            student = (struct Student){target, "", replacement.marks};
            snprintf(student.name, sizeof student.name, "%s", replacement.name);
            found = 1;
        }
        if (fprintf(temporary, "%d %s %.2f\n",
                    student.roll_number, student.name, student.marks) < 0) {
            perror("Could not write temporary record");
            write_failed = 1;
            break;
        }
    }
    if (ferror(source) || (read_result != EOF && read_result != 3)) {
        puts("Could not read a valid record from the records file.");
        write_failed = 1;
    }
    if (fclose(source) != 0) {
        perror("Could not close records file");
        write_failed = 1;
    }
    if (fclose(temporary) != 0) {
        perror("Could not close temporary file");
        write_failed = 1;
    }
    if (write_failed) {
        remove(TEMP_FILE);
        return;
    }
    if (!found) {
        puts("No record with that roll number was found.");
    }
    if (rename(TEMP_FILE, DATA_FILE) != 0) {
        perror("Could not replace records file");
        remove(TEMP_FILE);
        return;
    }
    if (found) {
        puts("Record updated.");
    }
}

int main(void)
{
    int choice;

    do {
        puts("\n--- Student Text File ---");
        puts("1. Create file and first record");
        puts("2. Read records");
        puts("3. Update a record");
        puts("4. Append a record");
        puts("5. Exit");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) {
            fprintf(stderr, "Invalid menu input.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                create_file();
                break;
            case 2:
                display_records();
                break;
            case 3:
                update_record();
                break;
            case 4:
                append_record();
                break;
            case 5:
                puts("Goodbye.");
                break;
            default:
                puts("Choose an option from 1 to 5.");
        }
    } while (choice != 5);

    return 0;
}
