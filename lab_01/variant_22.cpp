#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=6.84, B=3.22, C=4, D=2.5;
    double y = pow((A + B) / (C + D), 2) + B * B;
    cout << fixed << setprecision(10) << "Variant 22, y = " << y << "\n";
    return 0;
}
