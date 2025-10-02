#include <iostream>
using namespace std;

void fun(float radius) {
 cout << "Circumference: " << 2*3.14*radius << endl;
 cout << "Area: " << 3.14*radius*radius << endl;
}

void fun( float height, float width){
 cout << "Area is " << height*width << endl;
 cout << "Perimetr is " << 2*(height+width)<< endl;
}

 int main() {
float radius;
 cout << "Enter radius: ";
 cin >> radius;
 fun(radius);
 float height, width;
 cout << "Enter height and width: ";
 cin >> height >> width;
 fun(height, width);

  return 0;
 }