#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class Student {
private:
    int rollnum;
    string name;
    float marks;

public:
    // Member function to set data
    void setdata(int r, string n, float m) {
        rollnum = r;
        name = n;
        marks = m;
    }

    // Member function to display data
    void display() {
        cout << "Roll Number: " << rollnum << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }

    // Member function to sort student records
    static bool compareRoll(const Student &a, const Student &b) {
        return a.rollnum < b.rollnum;
    }

    static bool compareName(const Student &a, const Student &b) {
        return a.name < b.name;
    }

    static bool compareMarks(const Student &a, const Student &b) {
        return a.marks < b.marks;
    }
};

int main() {
    Student students[5];

    // Reading data for 5 students
    for (int i = 0; i < 5; ++i) {
        int roll;
        string name;
        float marks;

        cout << "Enter details for student " << i + 1 << ":" << endl;
        cout << "Roll Number: ";
        cin >> roll;
        cout << "Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Marks: ";
        cin >> marks;

        students[i].setdata(roll, name, marks);
    }

    // Sorting by roll number
    sort(students, students + 5, Student::compareRoll);
    cout << "\nSorted by Roll Number:" << endl;
    for (int i = 0; i < 5; ++i) {
        students[i].display();
        cout << endl;
    }

    // Sorting by name
    sort(students, students + 5, Student::compareName);
    cout << "\nSorted by Name:" << endl;
    for (int i = 0; i < 5; ++i) {
        students[i].display();
        cout << endl;
    }

    // Sorting by marks
    sort(students, students + 5, Student::compareMarks);
    cout << "\nSorted by Marks:" << endl;
    for (int i = 0; i < 5; ++i) {
        students[i].display();
        cout << endl;
    }

    return 0;
}

