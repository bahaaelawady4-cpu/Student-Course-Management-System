#include <iostream>
#include <vector>
#include <algorithm>
#include "Student.h"

using namespace std;

auto findStudentById(vector<Student>& studentList, int id) {
    return find_if(studentList.begin(), studentList.end(), [id](const Student& s) {
        return s.getId() == id;
        });
}

int main() {
    vector<Student> studentList; 
    int choice;

    do {
        cout << "\n--- Student Course Management System ---" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Remove Student" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Display All Students" << endl;
        cout << "5. Enroll Student in Course" << endl;
        cout << "6. Show Student Courses" << endl;
        cout << "7. Sort Students by GPA" << endl;
        cout << "8. Exit" << endl;
        cout << "Choice: ";

        if (!(cin >> choice)) { 
            cin.clear();
            cin.ignore(100, '\n');
            cout << "Invalid input! Please enter a number." << endl;
            continue;
        }

        switch (choice) {
        case 1: { 
            int id; string name; double gpa;
            cout << "Enter Student ID: "; cin >> id;

           
            if (findStudentById(studentList, id) != studentList.end()) {
                cout << "Error: Student ID already exists!" << endl;
                break;
            }

            cout << "Enter Name: "; cin.ignore(); getline(cin, name);
            cout << "Enter GPA (0.0 - 4.0): "; cin >> gpa;

          
            if (gpa >= 0.0 && gpa <= 4.0) {
                studentList.emplace_back(id, name, gpa);
                cout << "Student added successfully!" << endl;
            }
            else {
                cout << "Invalid GPA! Must be between 0.0 and 4.0." << endl;
            }
            break;
        }
        case 2: { 
            int id; cout << "Enter ID to remove: "; cin >> id;
            auto it = findStudentById(studentList, id);
            if (it != studentList.end()) {
                studentList.erase(it);
                cout << "Student removed successfully." << endl;
            }
            else cout << "Student not found." << endl;
            break;
        }
        case 3: { 
            int id; cout << "Enter ID to search: "; cin >> id;
            auto it = findStudentById(studentList, id);
            if (it != studentList.end()) {
                it->display();
            }
            else cout << "Student not found." << endl;
            break;
        }
        case 4: 
            if (studentList.empty()) cout << "No students registered." << endl;
            for (const auto& s : studentList) s.display();
            break;

        case 5: { 
            int id; cout << "Enter Student ID: "; cin >> id;
            auto it = findStudentById(studentList, id);
            if (it != studentList.end()) {
                string cName; cout << "Enter Course Name: ";
                cin.ignore(); getline(cin, cName);
                it->enrollCourse(cName);
                cout << "Enrolled successfully." << endl;
            }
            else cout << "Student not found." << endl;
            break;
        }
        case 6: { 
            int id; cout << "Enter Student ID: "; cin >> id;
            auto it = findStudentById(studentList, id);
            if (it != studentList.end()) {
                it->showCourses();
            }
            else cout << "Student not found." << endl;
            break;
        }
        case 7: 
            sort(studentList.begin(), studentList.end(), [](const Student& a, const Student& b) {
                return a.getGpa() > b.getGpa(); 
                });
            cout << "Students sorted by GPA (Highest to Lowest)." << endl;
            break;
        case 8: cout << "Exiting..." << endl; break;
        default: cout << "Invalid choice!" << endl;
        }
    } while (choice != 8);

    return 0;
}