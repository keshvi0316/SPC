
# Experiment 01: Installation of GCC Compiler and Execution of First C Program

## Aim
To install the GCC compiler, set up an IDE, compile and execute the first "Hello, World!" program, and understand the basic structure of a C program, preprocessor directives, and compilation flow.

## Software Requirements
- Operating System: Windows
- GCC Compiler (MinGW-w64)
- Visual Studio Code
- C/C++ Extension

## Theory

### 1. GCC Compiler
GCC (GNU Compiler Collection) is a free and open-source compiler used to compile C programs into executable files.

### 2. IDE
An Integrated Development Environment (IDE) provides tools to write, edit, compile, and execute programs. Visual Studio Code is used as the development environment.

### 3. Structure of a C Program
A basic C program consists of:
- Header files
- main() function
- Variable declarations
- Executable statements
- Return statement

### 4. Preprocessor Directives
Preprocessor directives are instructions processed before the actual compilation begins.

Example:
#include <stdio.h>

This directive includes the standard input-output header file required for functions like printf() and scanf().

## Algorithm
1. Install the GCC compiler and set up Visual Studio Code.
2. Create a new file named hello.c.
3. Include the required header file.
4. Write the main() function.
5. Display "Hello, World!" using printf().
6. Save and compile the program using GCC.
7. Execute the generated executable file.
8. Observe the output.

## Source Code
```c
#include <stdio.h>

int main()
{
    printf("Hello, World!");

    return 0;
}
```

## Compilation and Execution

Compile the program using:

```bash
gcc hello.c -o hello
```

Run the program using:

```bash
.\hello.exe
```

## Output

```text
Hello, World!
```

## Compilation Flow

The compilation process consists of four main stages:

1. Preprocessing: Processes header files and preprocessor directives.
2. Compilation: Converts preprocessed code into assembly code.
3. Assembly: Converts assembly code into object code.
4. Linking: Combines object code with required libraries to generate the executable file.

## Demonstration Using Simulation Tool

Tool Used: Visual Studio Code with GCC Compiler.

Procedure:
1. Open Visual Studio Code.
2. Create and save the hello.c file.
3. Write the Hello World program.
4. Open the integrated terminal.
5. Compile the program using GCC.
6. Run the generated executable file.
7. Observe the output in the terminal.

## Observation
The program was successfully compiled and executed using the GCC compiler. The expected output was displayed without any compilation errors.

## Result
Successfully installed and configured the GCC compiler, executed the first C program, and understood the basic program structure, preprocessor directives, and compilation flow.

## Conclusion
This experiment provided an understanding of the C programming environment, GCC compiler, IDE setup, and the complete process of compiling and executing a basic C program.
```
