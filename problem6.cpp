#include <iostream>
using namespace std;
void factorial(int n = 1) {
 long long fact = 1;
 for (int i = 1; i <= n; i++) {
  fact *= i;
 }
 cout << "Factorial of " << n << " is " << fact << endl;
}
int main() {
 int num;
 cout << "Enter a number : ";
 if (cin.peek() == '\n') {
  factorial();
 } else {
  cin >> num;
  factorial(num);
 }
 return 0;
}