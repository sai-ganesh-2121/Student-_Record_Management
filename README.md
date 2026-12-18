# Student Record Management System in C

## Project Overview

The Student Record Management System is a menu-driven mini project developed using the C programming language. It helps users manage student details through a terminal.

The program uses a singly linked list to keep student records in memory. It also uses file handling to restore and store student details in data files.

This project is designed to be compiled and run in a Linux environment using GCC and Make.

## Objectives

- Practice structures and pointers in C.
- Understand singly linked list operations.
- Use dynamic memory allocation to create student records.
- Add, delete, display, modify and sort student records.
- Store student information using file handling.
- Compile a program made up of multiple C source files using a Makefile.

## Technologies Used

- Programming Language: C
- Operating System: Linux / Ubuntu
- Compiler: GCC
- Build Tool: Make
- Version Control: Git
- Repository Hosting: GitHub

## Student Information

Each student record contains:

- Student Name
- Roll Number
- Percentage

The program assigns roll numbers when new records are added.

## Project Features

### 1. Add New Record

- Accepts the student's name and percentage.
- Assigns a roll number using the program's roll counter.
- Creates a new node using `malloc()`.
- Adds the new node at the end of the linked list.
- Appends the new record to `temp.data`.
- Allows the user to add more records or stop.

### 2. Delete a Record

A student can be selected for deletion using:

- Roll Number
- Student Name

When a name is entered, matching records are displayed. The roll number is then used to identify the record to delete.

The program asks for confirmation before changing the stored data.

### 3. Show the List

Displays the student records in a table with:

- Roll Number
- Student Name
- Percentage

### 4. Modify a Record

A record can be searched using:

- Roll Number
- Student Name

The program asks for the new student name and percentage. The changes are applied after confirmation and the updated list is written to `temp.data`.

### 5. Save Records

- Displays a Y/N confirmation prompt.
- When the user confirms, copies the records from `temp.data` to `main.data`.
- `main.data` is used to restore records when the program starts again.

### 6. Sort the List

Sorts student records by percentage in ascending order and displays the sorted records.

### 7. Exit

Exits the menu loop and terminates the program.

## Main Menu

```text
*** STUDENT RECORD MENU ****
1 : Add New Record
2 : Delete a Record
3 : Show the List
4 : Modify a Record
5 : Save
6 : Sort the List
7 : Exit
Enter your choice:
```

The menu uses a `while` loop and a `switch-case` statement to process the user's choice.

## Project Structure

```text
final_student_record_project_a4/
|
|-- main.c
|-- header.c
|-- file_initi.c
|-- record_initi.c
|-- new_record.c
|-- delete_record.c
|-- delete_mod.c
|-- record_print.c
|-- record_modifiy.c
|-- roll_mod.c
|-- save_record.c
|-- mod_file_save.c
|-- sort_record.c
|-- makefile
|-- README.md
|-- main.data       (created/used for saved records)
|-- temp.data       (created/used for working records)
```

Object files (`.o`) and the executable are generated during compilation.

## Source File Description

| File | Description |
|---|---|
| `main.c` | Starts the program, creates the head pointer and calls the initialization functions. |
| `header.c` | Contains the student structure, header includes and function declarations. |
| `file_initi.c` | Reads saved records from `main.data` and builds the linked list. |
| `record_initi.c` | Displays the main menu and handles menu choices. |
| `new_record.c` | Adds new student records to the linked list and `temp.data`. |
| `delete_record.c` | Searches for a student by roll number or name before deletion. |
| `delete_mod.c` | Deletes the selected node and updates the working data file. |
| `record_print.c` | Displays student details in a table. |
| `record_modifiy.c` | Searches for a record to modify. |
| `roll_mod.c` | Updates the selected student's name and percentage. |
| `save_record.c` | Saves working records from `temp.data` into `main.data`. |
| `mod_file_save.c` | Rewrites `temp.data` using the current linked-list records. |
| `sort_record.c` | Reads records and displays them in ascending percentage order. |
| `makefile` | Compiles the C source files and creates the executable `outfile`. |
| `README.md` | Contains project documentation. |

## Data Structure

The project uses a singly linked list. Each node stores one student's details and the address of the next node.

```c
 typedef struct student
 {
     char name[30];
     int roll;
     float peage;
     struct student *next;
 } st;
```

The head pointer stores the address of the first node.

```text
Head
 |
 v
Student 1  --->  Student 2  --->  Student 3  --->  NULL
```

## C Programming Concepts Used

- Structures (`struct`)
- Pointers and pointer-to-pointer parameters
- Singly linked lists
- Functions and multiple source files
- `if-else` and `switch-case`
- `while` loops
- Arrays and strings
- String functions such as `strcmp()` and `strcpy()`
- Dynamic memory allocation using `malloc()` and `free()`
- File handling using `fopen()`, `fscanf()`, `fprintf()` and `fclose()`
- Makefile

## Functions Used

| Function | Purpose |
|---|---|
| `main()` | Starts the application. |
| `file_initi()` | Loads saved records from `main.data`. |
| `record_initi()` | Displays and controls the main menu. |
| `new_record()` | Adds a student record. |
| `delete_record()` | Finds a record to delete. |
| `delete_mod()` | Deletes the selected record. |
| `record_print()` | Displays student records. |
| `record_modifiy()` | Finds a record to modify. |
| `roll_mod()` | Modifies the selected student's details. |
| `save_record()` | Copies working data to the saved data file. |
| `sort_record()` | Sorts records by percentage for display. |
| `mod_file_save()` | Updates `temp.data` from the linked list. |

## System Requirements

- Linux or Ubuntu
- GCC compiler
- Make utility

Install the required tools using:

```bash
sudo apt update
sudo apt install gcc make
```

## How to Compile and Run

### Step 1: Open the Project Directory

```bash
cd final_student_record_project_a4
```

### Step 2: Compile the Program

The Makefile in this project is named `makefile`, so run:

```bash
make
```

### Step 3: Run the Program

```bash
./outfile
```

### Clean Generated Object Files and Executable

The supplied makefile does not define a `clean` target. You can remove generated build files with:

```bash
rm -f *.o outfile
```

Then compile again using `make`.

## Data Files

The project uses two text files:

- `temp.data` - Holds the working student records while the program is running and during record updates.
- `main.data` - Holds the records saved by choosing option 5 and confirming with Y/y. The program reads this file when it starts.

Each record is stored in this format:

```text
StudentName|RollNumber|Percentage
```

Example:

```text
Arun|1|85.50
Priya|2|91.00
```

Keep these data files in the same directory as the executable when running the program.

## Conclusion

The Student Record Management System is a practical C programming project for learning linked lists, structures, pointers, dynamic memory allocation and file handling. It brings these concepts together in a simple menu-driven application for managing student records.
