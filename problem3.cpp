#include <iostream>
using namespace std;

void fun(float radius) {
 cout << "Circumference is " << 2*3.14*radius << endl;
 cout << "Area is " << 3.14*radius*radius << endl;
}
 int main() {
 float radius;
 cout << "Enter radius: ";
cin>>radius;
 fun(radius);
  return 0;
 }