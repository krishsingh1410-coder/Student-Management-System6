#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    int id;
    string name;
    int age;
    string course;
    float marks;

public:

    // Constructor
    Student(int studentId = 0,
            string studentName = "",
            int studentAge = 0,
            string studentCourse = "",
            float studentMarks = 0.0f) {

        id = studentId;
        name = studentName;
        age = studentAge;
        course = studentCourse;
        marks = studentMarks;
    }

    // Getters
    int getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    int getAge() const {
        return age;
    }

    string getCourse() const {
        return course;
    }

    float getMarks() const {
        return marks;
    }

    // Setters
    void setName(string newName) {
        name = newName;
    }

    void setAge(int newAge) {
        age = newAge;
    }

    void setCourse(string newCourse) {
        course = newCourse;
    }

    void setMarks(float newMarks) {
        marks = newMarks;
    }

    // Display student
    void displayStudent() const {

        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Course: " << course << endl;
        cout << "Marks: " << marks << endl;
    }
};

#endif