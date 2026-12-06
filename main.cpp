#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class FitnessTracker {
private:
    string name, date;
    float sprintTime;
    int endurance;

public:
    void addTest() {
        ofstream file("fitness.txt", ios::app);

        if (!file) {
            cout << "File Error!\n";
            return;
        }

        cout << "\nEnter Player Name: ";
        cin >> name;

        cout << "Enter Sprint Time: ";
        cin >> sprintTime;

        cout << "Enter Endurance Score: ";
        cin >> endurance;

        cout << "Enter Test Date (DD-MM-YYYY): ";
        cin >> date;

        file << name << " " << sprintTime << " "
             << endurance << " " << date << endl;

        file.close();

        cout << "\nFitness Record Saved Successfully!\n";
    }

    void viewRecords() {
        ifstream file("fitness.txt");

        if (!file) {
            cout << "\nNo Records Found!\n";
            return;
        }

        cout << "\n--- PLAYER FITNESS RECORDS ---\n";

        while (file >> name >> sprintTime
                    >> endurance >> date) {
            cout << "\nPlayer Name: " << name;
            cout << "\nSprint Time: " << sprintTime;
            cout << "\nEndurance Score: " << endurance;
            cout << "\nTest Date: " << date << endl;
        }

        file.close();
    }
