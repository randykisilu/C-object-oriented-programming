#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[60];
    char registrationNumber[30];
    double totalMarks;
};

int main() {
    Student student;

    ofstream file("results.dat", ios::binary | ios::out | ios::app);

    cout << "Enter student name: ";
    cin.getline(student.name, 100);

    cout << "Enter registration number: ";
    cin.getline(student.registrationNumber, 50);

    cout << "Enter total marks: ";
    cin >> student.totalMarks;

    if (file.is_open()) {
        file.write(reinterpret_cast<char*>(&student), sizeof(student));
        file.close();

        cout << "\nStudent record saved successfully!" << endl;
    }
    else {
        cout << "\nUnable to create the file." << endl;
    }

    return 0;
}