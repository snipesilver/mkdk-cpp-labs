#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=9.5, B=1.365, C=6.6, D=3;
    double y = pow(sin(C), 3) * pow(cos(A), 2) / (5 * pow(sin(B), D));
    cout << fixed << setprecision(10) << "Variant 24, y = " << y << "\n";
    return 0;
}
