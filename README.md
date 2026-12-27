Event Registration & Check-In List

1. What the Project Does

The Event Registration & Check-In List is a menu-driven C programming project designed to manage participant registrations and attendance for college events.

The program allows event organizers to register participants by storing their names and college/department details. It also provides a check-in facility to mark registered participants as present.

The system uses arrays and strings to store participant information and generates event summaries.

Features

- Set the maximum event capacity (up to 60 participants).
- Register participants with their name and college/department.
- Prevent registration beyond the maximum capacity.
- Search participants by name or registration number.
- Mark participants as checked-in.
- Display total registered participants.
- Display total checked-in participants.
- Calculate remaining seats.
- Display participants who have not checked in.
- Display the complete participant list with attendance status.

C Concepts Used

- Arrays and two-dimensional arrays
- Strings and string handling
- Functions
- Loops ("for", "do-while")
- Conditional statements ("if-else", "switch")
- Searching techniques
- Input validation

---

2. How to Compile and Run the Program

Requirements

- C compiler (GCC recommended).
- Terminal or command prompt.

Step 1: Compile the Program

The source code file is named "main.c".

Open the terminal in the project folder and execute:

gcc -std=c99 -Wall -Wextra main.c -o main

Step 2: Run the Program

For Windows:

main.exe

For Linux/macOS:

./main

Note: The executable named "main" is generated locally when compiling the program. It does not need to be uploaded to GitHub.

Running Using OneCompiler

1. Open "https://onecompiler.com/c" (https://onecompiler.com/c)
2. Paste the source code from "main.c" into the editor.
3. Enter the required test inputs in the STDIN section.
4. Click the Run button.
5. View the program output in the Console section.

---

3. Sample Input and Output

Sample Input

The following inputs were used to test the program:

2
1
harini
cseaiml
1
yash
cseds
2
1
harini
3
4
6

Sample Output

Event Capacity: 2

Participant Registration:

Enter participant name: harini
Enter college/department: cseaiml

Participant registered successfully!

Enter participant name: yash
Enter college/department: cseds

Participant registered successfully!

Participant Check-In:

1. Search by name
2. Search by registration number

Enter choice: 1
Enter participant name: harini

harini checked in successfully!

Event Summary:

========== EVENT SUMMARY ==========

Maximum Capacity       : 2
Total Registered       : 2
Total Checked-In       : 1
Remaining Seats        : 0
Pending Check-Ins      : 1

===================================

Pending Participants:

======= PENDING PARTICIPANTS =======

Registration No: 2
Name            : yash
College         : cseds

===================================

Program Exit:

Enter your choice: 6

Thank you for using the system!
Exiting program...

---

4. Project Structure

c-project-26011cseai0070/
│
├── main.c
├── README.md

---

5. Conclusion

The Event Registration & Check-In List provides a simple and efficient way to manage event registrations and participant attendance.

This project demonstrates the practical implementation of arrays, strings, functions, loops, searching techniques, and conditional statements using the C programming language.

It helps simplify participant management and attendance tracking for college events.
