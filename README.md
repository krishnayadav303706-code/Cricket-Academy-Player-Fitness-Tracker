Cricket Academy Fitness Tracker

Project Overview

The Cricket Academy Fitness Tracker is a console-based application developed using C++. It helps cricket academies maintain and monitor players' fitness test records.

The system allows users to add fitness test records, view all saved records, and check the fitness progress of individual players by comparing their previous and latest test results.

The project uses File Handling in C++ to store fitness records permanently in a text file.

Features

1. Add Player Fitness Test
   
   - Enter player name.
   - Record sprint time.
   - Enter endurance score.
   - Add fitness test date.
   - Save records in a text file.

2. View All Records
   
   - Display all players' fitness records.
   - Retrieve previously stored data from the file.

3. Check Player Progress
   
   - Search for a player by name.
   - Calculate the total number of fitness tests.
   - Display the latest sprint time and endurance score.
   - Compare the first and latest test results.
   - Identify whether the player's performance has improved, decreased, or remained unchanged.

4. File Handling
   
   - Uses "ofstream" to save records.
   - Uses "ifstream" to read records.
   - Stores data in "fitness.txt".
   - Maintains records even after closing the program.

Technologies Used

- Programming Language: C++
- Concepts Used:
  - Object-Oriented Programming (OOP)
  - Classes and Objects
  - Encapsulation
  - File Handling
  - Conditional Statements
  - Loops
  - Functions
  - Switch Case

Project Structure

Cricket-Academy-Fitness-Tracker/
│
├── main.cpp
├── fitness.txt
└── README.md

Note: The "fitness.txt" file is automatically created when the first fitness record is saved.

How to Run the Project

Step 1: Clone the Repository

git clone YOUR_GITHUB_REPOSITORY_LINK

Step 2: Open the Project Folder

cd Cricket-Academy-Fitness-Tracker

Step 3: Compile the Program

Using GCC compiler:

g++ main.cpp -o fitness_tracker

Step 4: Run the Program

Windows:

fitness_tracker.exe

Linux / macOS:

./fitness_tracker

Main Menu

===== CRICKET ACADEMY FITNESS TRACKER =====

1. Add Player Fitness Test
2. View All Records
3. Check Player Progress
4. Exit

Enter Your Choice:

Sample Input

Enter Player Name: Rahul
Enter Sprint Time: 12.5
Enter Endurance Score: 80
Enter Test Date (DD-MM-YYYY): 08-12-2026

Sample Output

--- FITNESS PROGRESS REPORT ---

Total Tests: 2
Latest Sprint Time: 11.8
Latest Endurance: 90

Sprint Progress: Improved!
Endurance Progress: Improved!

Objectives

- To develop a simple fitness management system for cricket academies.
- To understand the practical implementation of file handling in C++.
- To apply object-oriented programming concepts.
- To monitor and compare players' fitness performance over time.
- To maintain fitness records in permanent storage.

Future Improvements

- Add player ID and individual player profiles.
- Introduce a graphical user interface (GUI).
- Generate automatic fitness performance reports.
- Add player ranking based on fitness scores.
- Implement data validation and secure record management.
- Add search, update, and delete functionality.

Author

Krishna Yadav

License

This project is open-source and available for educational purposes.
