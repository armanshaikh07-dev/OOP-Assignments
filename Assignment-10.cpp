#include <iostream>
using namespace std;

template <typename U>

void greater_num(U x, U y) {
if ( x > y ) {
  cout << "x is greater than y"  << endl;
}

else {
  cout << "y is greater than x"  << endl; 
}
};

int main() {

  greater_num(45,78);
  greater_num(12.5,3.75);
  greater_num(99.99,100.5);
  return 0;
}
