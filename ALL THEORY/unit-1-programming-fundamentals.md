# Unit I — Introduction to Programming

## 1. Programming and programs

**Programming** is the process of designing, writing, testing, and maintaining
instructions that make a computer solve a problem. A **program** is an
ordered, finite set of instructions expressed in a language the computer can
translate and execute.

A computer follows instructions; it does not infer missing requirements.
Programs therefore need precise inputs, operations, decisions, and outputs.

### Characteristics of a good program

- **Correct:** produces the required result for valid inputs.
- **Clear:** uses readable structure, meaningful names, and useful comments.
- **Reliable:** handles invalid inputs and expected exceptional cases.
- **Efficient:** uses appropriate time and memory without unnecessary complexity.
- **Maintainable:** can be understood, tested, and changed later.
- **Portable:** avoids unnecessary dependence on one compiler or machine.

## 2. Program development cycle

1. **Define the problem:** identify the goal, inputs, outputs, constraints, and
   assumptions.
2. **Analyze requirements:** divide the problem into smaller tasks; clarify
   boundary and invalid cases.
3. **Design a solution:** select an algorithm and represent it with
   pseudocode, a flowchart, or both.
4. **Implement:** translate the design into source code and compile it.
5. **Test and debug:** compare actual results with expected results; fix
   syntax, runtime, and logic errors.
6. **Document and deliver:** explain use, assumptions, and limitations.
7. **Maintain:** correct defects and adapt the program to changed requirements.

Testing should include normal values, boundaries (such as zero), and invalid
inputs. A program that compiles is not necessarily a correct program.

## 3. Algorithms and notations

An **algorithm** is a finite, ordered, unambiguous set of steps for solving a
problem. A useful algorithm:

- accepts zero or more well-defined inputs;
- produces at least one result;
- has steps that are clear and executable;
- terminates after a finite number of steps.

Common ways to express an algorithm:

- **Plain-language steps:** easy to read, but can be ambiguous.
- **Pseudocode:** structured, language-independent statements.
- **Flowchart:** graphical representation using standard symbols.
- **Program code:** executable instructions in a programming language.

### Pseudocode example: add two values

```text
START
    INPUT a, b
    sum <- a + b
    OUTPUT sum
STOP
```

`INPUT`, `OUTPUT`, `IF`, `WHILE`, and `FOR` are descriptive pseudocode words;
their exact spelling is not tied to C syntax.

## 4. Flowcharts

A **flowchart** shows the order and branching of an algorithm. Arrows indicate
the direction of control.

| Symbol | Usual meaning |
| --- | --- |
| Oval | Start or stop (terminator) |
| Rectangle | Processing or calculation |
| Parallelogram | Input or output |
| Diamond | Decision, usually with Yes/No or True/False branches |
| Arrow | Flow direction |
| Connector circle | Connects separated parts of a chart |

Example for adding two values:

```text
   (Start)
      |
 / Input a, b /
      |
 [ sum = a + b ]
      |
 / Output sum /
      |
   (Stop)
```

Keep a flowchart readable: use one clear start and stop, label decision
branches, and avoid crossing flow lines where possible.

## 5. Programming methodologies

Methodologies describe ways to organize and build software.

- **Procedural programming:** organizes a solution as procedures or functions
  that operate on data. C is commonly taught this way.
- **Structured programming:** uses sequence, selection, and iteration rather
  than arbitrary jumps, making control flow easier to follow.
- **Modular programming:** divides a system into smaller modules with defined
  responsibilities and interfaces.
- **Object-oriented programming:** organizes software around objects that
  combine state and behavior.
- **Functional programming:** emphasizes function evaluation and limiting
  changes to shared state.
- **Event-driven programming:** runs actions in response to events, such as a
  key press or message.

These approaches can overlap; a large application may use more than one.

## 6. Top-down and bottom-up development

### Top-down

Start with the complete problem, then repeatedly divide it into smaller
subproblems. Implement the overall control first and refine each part.

**Advantages:** clear overall plan, supports stepwise refinement, and makes
responsibilities easier to identify.

**Consideration:** lower-level parts may initially need stubs or test
substitutes while the whole design is being built.

### Bottom-up

Build and test small, reusable components first, then combine them into larger
subsystems and the complete application.

**Advantages:** components can be tested early and reused.

**Consideration:** integration needs careful planning so independently built
parts fit together.

### Case study: a simple calculator

**Top-down decomposition**

```text
Calculator
├── Read operation and operands
├── Select operation
│   ├── Add
│   ├── Subtract
│   ├── Multiply
│   └── Divide (check divisor)
└── Display result or error
```

The main calculator flow is designed first. Each operation and input check is
then implemented as a smaller function.

**Bottom-up construction**

First implement and test `add`, `subtract`, `multiply`, and a division routine
that reports division by zero. Then combine the tested functions with input,
menu selection, and output code.

### Quick comparison

| Top-down | Bottom-up |
| --- | --- |
| Begins with the whole system | Begins with small components |
| Decomposes into subproblems | Composes components into a system |
| Emphasizes overall control and design | Emphasizes reusable, testable parts |
| Useful for planning a solution | Useful when reliable components already exist |

## Review checklist

- Can you distinguish an algorithm, pseudocode, flowchart, and program?
- Can you name the main development stages and explain why testing is needed?
- Can you identify the common flowchart symbols?
- Can you compare top-down and bottom-up using the calculator example?
