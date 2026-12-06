
#include <iostream>
using namespace std;

template <typename T>
class SwapValues {
    T a, b;

public:
    void getValues(T x, T y) {
        a = x;
        b = y;
    }

    void swapValues() {
        cout << "Before Swapping: " << a << ", " << b << endl;

        T c;
        c = a;
        a = b;
        b = c;

        cout << "After Swapping: " << a << ", " << b << endl;
    }
};

int main() {
    SwapValues<int> employee;
    cout << "Employee ID: " << endl;
    employee.getValues(12, 36);
    employee.swapValues();

    SwapValues<int> room;
    cout << "Room Numbers: " << endl;
    room.getValues(202, 304);
    room.swapValues();

    SwapValues<int> priority;
    cout << "Task Priority: " << endl;
    priority.getValues(2, 1);
    priority.swapValues();

    return 0;
}
