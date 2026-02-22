#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Student {
public:
    string name;
    string indexNumber;

    Student(string n, string i) {
        name = n;
        indexNumber = i;
    }
};

vector<Student> students;

/* Save students */
void saveStudents() {
    ofstream file("students.txt");
    for (auto s : students)
        file << s.indexNumber << "," << s.name << endl;
}

/* Add student */
void addStudent() {
    string name, index;

    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Index Number: ";
    getline(cin, index);

    students.push_back(Student(name, index));
    saveStudents();

    cout << "Student Added!\n";
}

/* View students */
void viewStudents() {
    for (auto s : students)
        cout << s.indexNumber << " - " << s.name << endl;
}

int main() {
    int choice;

    do {
        cout << "\n1.Add Student\n2.View Students\n0.Exit\n";
        cin >> choice;

        if (choice == 1) addStudent();
        else if (choice == 2) viewStudents();

    } while (choice != 0);
}