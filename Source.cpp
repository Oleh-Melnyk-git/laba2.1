#include "Bill.h"
#include <iostream>
using namespace std;

int main() {
  Bill a(10, 2.5), b(5, 3.0), c(a); // приклади створення

  cout << "Increment/decrement demo:" << endl;
  cout << a++ << endl; // постфікс ++ (price++)
  cout << a << endl;
  cout << ++a << endl; // префікс ++ (minutes++)
  cout << a << endl;

  Bill x;
  cout << "Input bill ->" << endl;
  cin >> x;

  Bill y = a + b + c + x; // використання +
  cout << "Result: " << endl << y;

  cout << "Size of Bill = " << sizeof(Bill) << endl;
#pragma pack(1)
  cout << "Size of Bill (pack(1)) = " << sizeof(Bill) << endl;

  return 0;
}
