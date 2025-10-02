#include <iostream>
using namespace std;
void swap(int &a, int &b) {
 a=a+b;
 b=a-b;
 a=a-b;
}
 int main() {
int a = 10, b = 20;
 cout <<  "Before swap first integer: " << a << endl;
 cout << " Before swap second integer: " << b << endl;
 swap(a, b);
cout << "After swap first integer: " << a << endl;
 cout << "After swap second integer: " << b << endl;
  return 0;
 }