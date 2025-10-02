#include <iostream>
#include <algorithm> // for max and min
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    cout << "Maximum = " << max(a, max(b, c)) << endl;
    cout << "Minimum = " << min(a, min(b, c)) << endl;

    return 0;
}
