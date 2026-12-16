Student Record Management System in C

A menu-driven Student Record Management System developed using C programming. This project uses a Singly Linked List for dynamic memory management and file handling to store and retrieve student records.

Features

- Add Student Record – Add new student details with automatically generated roll numbers.
- Delete Student Record – Delete records using roll number or student name.
- Display Student Records – View all student records in a formatted table.
- Modify Student Record – Update student name or percentage.
- Sort Student Records – Sort records by:
  - Roll Number (Ascending)
  - Name (Alphabetical Order)
  - Percentage (Descending)
- Save Records – Save student details into a text file.
- Load Records – Automatically load previously saved records when the program starts.
- Memory Management – Uses dynamic memory allocation ("malloc" and "free").

Technologies Used

- C Programming
- Singly Linked List
- Structures ("struct")
- Pointers
- Dynamic Memory Allocation
- File Handling
- Makefile
- GCC Compiler

Project Structure

project/
│
├── main.c
├── header.c
├── student_add.c
├── student_del.c
├── student_dis.c
├── student_load.c
├── student_mod.c
├── student_save.c
├── Saved_records.txt
├── makefile
└── output

How to Compile and Run

1. Clone the Repository

git clone YOUR_GITHUB_REPOSITORY_URL

2. Navigate to the Project Directory

cd YOUR_PROJECT_FOLDER

3. Compile Using Makefile

make

4. Run the Program

./output

Alternative: Compile Using GCC

gcc main.c student_load.c student_add.c student_del.c student_dis.c student_mod.c student_save.c -o output

Then execute:

./output

Main Menu

+--------------------------------------------------+
|          STUDENT RECORD MENU                     |
| A/a : Add New Record                             |
| D/d : Delete a Record                            |
| S/s : Show the List                               |
| M/m : Modify a Record                            |
| V/v : Save                                       |
| T/t : Sort the List                              |
| E/e : Exit                                       |
+--------------------------------------------------+
Enter Your Choice:

Data Storage

Student records are stored in "Saved_records.txt".

Example:

1    gokul     55.000000
2    kannan    78.000000
3    fizal     90.000000

The program automatically loads existing records when started. Changes can be saved using the Save option.

Learning Outcomes

Through this project, I practised:

- Implementing linked lists in C.
- Working with structures and pointers.
- Performing insertion, deletion and modification operations.
- Sorting linked-list data.
- Handling files using "fopen()", "fscanf()", "fprintf()" and "fclose()".
- Managing dynamic memory allocation and deallocation.
- Organizing a C project into multiple source files.
- Using Makefile for compilation.

Author

V26CE3G3

---

This project was developed as part of my C Programming learning and practical implementation.
