#include <iostream>
#include <cmath>
using namespace std;

int main () {
    int a, b, c;
    double d, discriminant;

    cout << "Enter value of a: ";
    cin >> a;
    cout << "Enter value of b: ";
    cin >> b;
    cout << "Enter value of c: ";
    cin >> c;

    discriminant = (b * b) - (4 * a * c);
    d = (-b + sqrt(discriminant)) / (2 * a);

    cout << "the value of d is: " << d;

    return 0;

}
