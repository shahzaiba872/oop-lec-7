#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float gpa;

public:
    Student() {
        name = "Unknown";
        rollNumber = 0;
        gpa = 0.0;
    }
    Student(string n, int r, float g) {
        name = n;
        rollNumber = r;
        gpa = g;
    }
    void inputDetails() {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Roll Number: ";
        cin >> rollNumber;
        cout << "Enter GPA: ";
        cin >> gpa;
        cin.ignore();
    }
    void displayDetails() const {
        cout << "Name: " << name << ", Roll No: " << rollNumber << ", GPA: " << gpa << endl;
    }
};

int main() {
    Student s1, s2("Ayesha", 102, 3.8), s3;

    cout << "\n--- Input Details for Student 1 ---\n";
    s1.inputDetails();

    cout << "\n--- Input Details for Student 3 ---\n";
    s3.inputDetails();

    cout << "\n--- Displaying Student Details ---\n";
    cout << "Student 1:\n";
    s1.displayDetails();

    cout << "Student 2:\n";
    s2.displayDetails();

    cout << "Student 3:\n";
    s3.displayDetails();

    return 0;
}
