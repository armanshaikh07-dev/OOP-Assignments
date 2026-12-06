
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name = "Rahul";
    int empid = 101;
    float salary = 25000.5;

    ofstream fout("employee.txt", ios::out);

    fout << name << endl;
    fout << empid << endl;
    fout << salary << endl;

    fout.close();

    cout << "Employee records saved successfully.\n";

    ifstream fin("employee.txt", ios::in);

    fin >> name >> empid >> salary;

    cout << "\nEmployee Details\n";
    cout << "Name: " << name << endl;
    cout << "Employee ID: " << empid << endl;
    cout << "Salary: " << salary << endl;

    fin.close();

    return 0;
}
