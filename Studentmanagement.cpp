
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks[3];
    float total, percentage;
    char grade;

    Student() {
        rollNo = 0;
        name = "";
        total = 0;
        percentage = 0;
        grade = 'F';
        for (int i = 0; i < 3; i++)
            marks[i] = 0;
    }

    // Module 1: Add Student
    void addStudent() {
        cout << "\nEnter Roll Number: ";
        cin >> rollNo;

        cin.ignore();
        cout << "Enter Student Name: ";
        getline(cin, name);

        cout << "Student record added successfully!\n";
    }

    // Module 1: Update Student
    void updateStudent() {
        cin.ignore();
        cout << "Enter New Student Name: ";
        getline(cin, name);

        cout << "Student record updated successfully!\n";
    }

    // Module 3: Enter Marks
    void enterMarks() {
        cout << "\nEnter marks for 3 subjects:\n";

        for (int i = 0; i < 3; i++) {
            cout << "Subject " << i + 1 << ": ";
            cin >> marks[i];

            if (marks[i] < 0 || marks[i] > 100) {
                cout << "Invalid marks! Enter again.\n";
                i--;
            }
        }

        calculateGrade();
    }

    // Module 3: Calculate Grade
    void calculateGrade() {
        total = marks[0] + marks[1] + marks[2];
        percentage = total / 3;

        if (percentage >= 90)
            grade = 'A';
        else if (percentage >= 75)
            grade = 'B';
        else if (percentage >= 60)
            grade = 'C';
        else if (percentage >= 40)
            grade = 'D';
        else
            grade = 'F';
    }

    // Module 2: Display Student
    void displayStudent() {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\n";
    }

    // Module 4: Generate Result Report
    void resultReport() {
        cout << "\n========== STUDENT RESULT ==========\n";
        cout << "Roll Number : " << rollNo << endl;
        cout << "Name        : " << name << endl;

        for (int i = 0; i < 3; i++) {
            cout << "Subject " << i + 1 << " : "
                 << marks[i] << "/100\n";
        }

        cout << "Total Marks : " << total << "/300\n";
        cout << "Percentage  : " << percentage << "%\n";
        cout << "Grade       : " << grade << endl;

        if (grade == 'F')
            cout << "Result      : FAIL\n";
        else
            cout << "Result      : PASS\n";

        cout << "====================================\n";
    }
};

int main() {
    Student s[100];
    int count = 0;
    int choice, roll, found;

    do {
        cout << "\n====== STUDENT MANAGEMENT SYSTEM ======\n";
        cout << "1. Add Student Record\n";
        cout << "2. Update Student Record\n";
        cout << "3. Search Student\n";
        cout << "4. Display All Students\n";
        cout << "5. Enter Student Marks\n";
        cout << "6. Generate Result Report\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (count < 100) {
                s[count].addStudent();
                count++;
            } else {
                cout << "Student limit reached!\n";
            }
            break;

        case 2:
            cout << "Enter Roll Number to update: ";
            cin >> roll;

            found = 0;
            for (int i = 0; i < count; i++) {
                if (s[i].rollNo == roll) {
                    s[i].updateStudent();
                    found = 1;
                    break;
                }
            }

            if (!found)
                cout << "Student not found!\n";
            break;

        case 3:
            cout << "Enter Roll Number to search: ";
            cin >> roll;

            found = 0;
            for (int i = 0; i < count; i++) {
                if (s[i].rollNo == roll) {
                    s[i].displayStudent();
                    found = 1;
                    break;
                }
            }

            if (!found)
                cout << "Student not found!\n";
            break;

        case 4:
            if (count == 0) {
                cout << "No student records available.\n";
            } else {
                for (int i = 0; i < count; i++) {
                    s[i].displayStudent();
                }
            }
            break;

        case 5:
            cout << "Enter Roll Number: ";
            cin >> roll;

            found = 0;
            for (int i = 0; i < count; i++) {
                if (s[i].rollNo == roll) {
                    s[i].enterMarks();
                    found = 1;
                    break;
                }
            }

            if (!found)
                cout << "Student not found!\n";
            break;

        case 6:
            cout << "Enter Roll Number: ";
            cin >> roll;

            found = 0;
            for (int i = 0; i < count; i++) {
                if (s[i].rollNo == roll) {
                    s[i].resultReport();
                    found = 1;
                    break;
                }
            }

            if (!found)
                cout << "Student not found!\n";
            break;

        case 7:
            cout << "Exiting Student Management System...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
