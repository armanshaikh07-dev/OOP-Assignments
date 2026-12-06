
#include <iostream>
using namespace std;

template <typename T1, typename T2, typename T3>
class employee {
public:
    T1 name;
    T2 id;
    T3 salary;

    void display() {
        cout << "-----Employee Information-----" << endl;
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    employee<string, int, float> e1;
    employee<string, int, float> e2;
    employee<string, int, float> e3;

    e1.name = "Rahul";
    e1.id = 101;
    e1.salary = 25000.0f;

    e2.name = "Priya";
    e2.id = 102;
    e2.salary = 30000.0f;

    e3.name = "Amit";
    e3.id = 103;
    e3.salary = 28000.0f;

    e1.display();
    e2.display();
    e3.display();

    return 0;
}
