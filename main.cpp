#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
#include <string>

#include "Student.h"

using namespace std;


// ADD STUDENT 

void addStudent(vector<Student>& students) {

    int id;
    string name;
    int age;
    string course;
    float marks;

    cout << "\n===== ADD STUDENT =====\n";

    cout << "Enter ID: ";
    cin >> id;

    // Check duplicate ID
    for (Student& student : students) {

        if (student.getId() == id) {

            cout << "Student with this ID already exists.\n";
            return;
        }
    }

    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    cin >> age;

    cin.ignore();

    cout << "Enter Course: ";
    getline(cin, course);

    cout << "Enter Marks: ";
    cin >> marks;

    Student newStudent(id, name, age, course, marks);

    students.push_back(newStudent);

    cout << "\nStudent added successfully!\n";
}


// DELETE STUDENT 

void deleteStudent(vector<Student>& students) {

    int id;

    cout << "\n===== DELETE STUDENT =====\n";

    cout << "Enter Student ID to delete: ";
    cin >> id;

    for (auto it = students.begin(); it != students.end(); ++it) {

        if (it->getId() == id) {

            students.erase(it);

            cout << "\nStudent deleted successfully!\n";

            return;
        }
    }

    cout << "\nStudent not found.\n";
}


// SEARCH STUDENT 

void searchStudent(vector<Student>& students) {

    int id;

    cout << "\n===== SEARCH STUDENT =====\n";

    cout << "Enter Student ID to search: ";
    cin >> id;

    for (Student& student : students) {

        if (student.getId() == id) {

            cout << "\nStudent Found!\n";
            cout << "--------------------\n";

            student.displayStudent();

            cout << "--------------------\n";

            return;
        }
    }

    cout << "\nStudent not found.\n";
}


// UPDATE STUDENT 

void updateStudent(vector<Student>& students) {

    int id;

    cout << "\n===== UPDATE STUDENT =====\n";

    cout << "Enter Student ID to update: ";
    cin >> id;

    for (Student& student : students) {

        if (student.getId() == id) {

            string name;
            int age;
            string course;
            float marks;

            cin.ignore();

            cout << "Enter New Name: ";
            getline(cin, name);

            cout << "Enter New Age: ";
            cin >> age;

            cin.ignore();

            cout << "Enter New Course: ";
            getline(cin, course);

            cout << "Enter New Marks: ";
            cin >> marks;

            student.setName(name);
            student.setAge(age);
            student.setCourse(course);
            student.setMarks(marks);

            cout << "\nStudent updated successfully!\n";

            return;
        }
    }

    cout << "\nStudent not found.\n";
}


//DISPLAY STUDENTS 

void displayStudents(vector<Student>& students) {

    cout << "\n===== STUDENT LIST =====\n";

    if (students.empty()) {

        cout << "No students found.\n";

        return;
    }

    for (Student& student : students) {

        student.displayStudent();

        cout << "------------------------\n";
    }
}


//  SORT STUDENTS 

void sortStudents(vector<Student>& students) {

    if (students.empty()) {

        cout << "\nNo students to sort.\n";

        return;
    }

    sort(students.begin(), students.end(),
        [](Student& a, Student& b) {

            return a.getMarks() > b.getMarks();
        }
    );

    cout << "\nStudents sorted by marks (highest to lowest).\n";

    displayStudents(students);
}


//  SAVE DATA 

void saveData(vector<Student>& students) {

    ofstream file("students.txt");

    if (!file) {

        cout << "\nError opening file.\n";

        return;
    }

    for (Student& student : students) {

        file << student.getId() << "|"
             << student.getName() << "|"
             << student.getAge() << "|"
             << student.getCourse() << "|"
             << student.getMarks() << endl;
    }

    file.close();

    cout << "\nData saved successfully to students.txt\n";
}


// LOAD DATA 

void loadData(vector<Student>& students) {

    ifstream file("students.txt");

    if (!file) {

        cout << "\nNo saved data found.\n";

        return;
    }

    students.clear();

    string idString;
    string name;
    string ageString;
    string course;
    string marksString;

    while (getline(file, idString, '|') &&
           getline(file, name, '|') &&
           getline(file, ageString, '|') &&
           getline(file, course, '|') &&
           getline(file, marksString)) {

        int id = stoi(idString);
        int age = stoi(ageString);
        float marks = stof(marksString);

        Student student(id, name, age, course, marks);

        students.push_back(student);
    }

    file.close();

    cout << "\nData loaded successfully!\n";
}


int main() {

    vector<Student> students;

    int choice;

    do {

        cout << "\n";
        cout << "====================================\n";
        cout << "       STUDENT MANAGEMENT SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Add Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Display Students\n";
        cout << "6. Sort Students\n";
        cout << "7. Save Data\n";
        cout << "8. Load Data\n";
        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:

                addStudent(students);

                break;


            case 2:

                deleteStudent(students);

                break;


            case 3:

                searchStudent(students);

                break;


            case 4:

                updateStudent(students);

                break;


            case 5:

                displayStudents(students);

                break;


            case 6:

                sortStudents(students);

                break;


            case 7:

                saveData(students);

                break;


            case 8:

                loadData(students);

                break;


            case 0:

                cout << "\nThank you for using Student Management System!\n";

                break;


            default:

                cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 0);


    return 0;
}