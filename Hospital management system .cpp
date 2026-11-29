#include <iostream>
using namespace std;

// Abstract base class
class MedicalStaff {
protected:
    string staffName;
    int staffID;

public:
    void displayDetails() {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    virtual double calculateSalary() = 0;
};

// Doctor class
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    void inputDetails() {
        cout << "\nEnter doctor name: ";
        getline(cin, staffName);
        
        cout << "Enter staff ID: ";
        cin >> staffID;

        cout << "Enter basic salary: ";
        cin >> basicSalary;

        cout << "Enter allowance: ";
        cin >> allowance;
    }

    double calculateSalary() override {
        return basicSalary + allowance;
    }
};

// Nurse class
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    void inputDetails() {
        cout << "\nEnter nurse name: ";
        getline(cin, staffName);

        cout << "Enter staff ID: ";
        cin >> staffID;

        cout << "Enter basic salary: ";
        cin >> basicSalary;

        cout << "Enter overtime pay: ";
        cin >> overtimePay;
    }

    double calculateSalary() override {
        return basicSalary + overtimePay;
    }
};

int main() {
    Doctor doctor;
    Nurse nurse;

    doctor.inputDetails();

    cout << "\nDOCTOR DETAILS" << endl;
    MedicalStaff *staff = &doctor;
    staff->displayDetails();
    cout << "Doctor Salary: " << staff->calculateSalary() << endl;

    cin.ignore();

    nurse.inputDetails();

    cout << "\nNURSE DETAILS" << endl;
    staff = &nurse;
    staff->displayDetails();
    cout << "Nurse Salary: " << staff->calculateSalary() << endl;

    return 0;
}
