# BASIC-CALCULATOR
Console Based Stack Calculator – C Expression Evaluator

Console Based Stack Calculator is a C programming project that evaluates mathematical expressions using stack data structures. The program processes arithmetic expressions entered by the user, applies operator precedence rules, and calculates the final result using a structured stack-based evaluation approach. It demonstrates practical implementation of stacks, operator precedence handling, character processing, and expression parsing in C.

The program begins by displaying a structured console interface and prompts the user to enter a mathematical expression without spaces. The input expression is stored as a character array and processed one character at a time. The system uses two separate stacks: one for numbers (numStack) and one for operators (opStack). These stacks are implemented using arrays with corresponding top pointers to track their current positions.

When the program encounters digits in the expression, it constructs complete numbers by iterating through consecutive numeric characters. This allows the calculator to handle multi-digit numbers instead of only single-digit values. Once a number is fully formed, it is pushed onto the number stack using the pushNum function.

If the program encounters an operator such as addition, subtraction, multiplication, or division, it compares the precedence of the current operator with the operator at the top of the operator stack. The precedence function defines the priority levels of operators to ensure correct mathematical evaluation order. Division is given the highest precedence, followed by multiplication, addition, and subtraction. This guarantees that higher-priority operations are performed before lower-priority ones.

Whenever the operator at the top of the operator stack has greater than or equal precedence compared to the current operator, the program pops two numbers from the number stack and one operator from the operator stack. The applyOperation function then performs the corresponding arithmetic operation and pushes the result back onto the number stack. This continues until the precedence condition is no longer satisfied.

After the entire expression is scanned, the program performs any remaining operations left in the operator stack. It repeatedly pops two numbers and one operator, evaluates them, and pushes the result back until the operator stack becomes empty. The final value left in the number stack represents the complete evaluated result of the expression.

The applyOperation function handles all arithmetic operations and includes error handling for division by zero. If division by zero is attempted, the program prints an error message and prevents undefined behavior.

The project uses modular function design with separate functions for pushing and popping numbers, pushing and popping operators, checking precedence, and applying arithmetic operations. This improves readability, maintainability, and logical clarity of the code.

Overall, the Console Based Stack Calculator demonstrates stack implementation, expression evaluation algorithms, operator precedence handling, and structured procedural programming in C. It reflects strong understanding of data structures and arithmetic parsing logic commonly used in compiler design and expression evaluators.
