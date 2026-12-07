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
     void checkProgress() {
        ifstream file("fitness.txt");

        string player, tempName, tempDate;
        float sprint, oldTime = 0, newTime = 0;
        int end, oldEndurance = 0, newEndurance = 0;
        int count = 0;

        if (!file) {
            cout << "\nNo Records Found!\n";
            return;
        }

        cout << "\nEnter Player Name: ";
        cin >> player;

        while (file >> tempName >> sprint >> end >> tempDate) {
            if (tempName == player) {
                if (count == 0) {
                    oldTime = sprint;
                    oldEndurance = end;
                }

                newTime = sprint;
                newEndurance = end;
                count++;
            }
        }

        file.close();

        if (count == 0) {
            cout << "\nPlayer Not Found!\n";
            return;
        }

        cout << "\n--- FITNESS PROGRESS REPORT ---\n";
        cout << "Total Tests: " << count << endl;
        cout << "Latest Sprint Time: " << newTime << endl;
        cout << "Latest Endurance: " << newEndurance << endl;

        if (count > 1) {
            cout << "\nSprint Progress: ";

            if (newTime < oldTime)
                cout << "Improved!";
            else if (newTime > oldTime)
                cout << "Decreased!";
            else
                cout << "No Change!";

            cout << "\nEndurance Progress: ";

            if (newEndurance > oldEndurance)
                cout << "Improved!";
            else if (newEndurance < oldEndurance)
                cout << "Decreased!";
            else
                cout << "No Change!";
        } else {
            cout << "\nOnly one test record available.";
        }
    }
};
int main() {
    FitnessTracker obj;
    int choice;

    do {
        cout << "\n\n===== CRICKET ACADEMY FITNESS TRACKER =====";
        cout << "\n1. Add Player Fitness Test";
        cout << "\n2. View All Records";
        cout << "\n3. Check Player Progress";
        cout << "\n4. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                obj.addTest();
                break;

            case 2:
                obj.viewRecords();
                break;

            case 3:
                obj.checkProgress();
                break;

            case 4:
                cout << "\nThank You for Using Our Project!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while (choice != 4);

    return 0;
}
