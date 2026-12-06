#include <iostream>
#include <string>
using namespace std;

class Company {
public:
  string company_name;
  int reg_no;

  void showCompany() {
    cout << "Company Name: " << company_name << endl;
    cout << "Registration No: " << reg_no << endl;
  }
};

class Staff : public Company {
public:
  string staff_name;
  int staff_id;

  void showStaff() {
    cout << "Staff Name: " << staff_name << endl;
    cout << "Staff ID: " << staff_id << endl;
  }
};

class Supervisor : public Staff {
public:
  string designation;

  void showSupervisor() {
    cout << "Designation: " << designation << endl;
  }
};

int main() {
  Supervisor s1;

  s1.company_name = "INFOSYS";
  s1.reg_no = 4321;
  s1.staff_name = "Rahul";
  s1.staff_id = 8765;
  s1.designation = "Team Lead";

  s1.showCompany();
  s1.showStaff();
  s1.showSupervisor();

  return 0;
}
