#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=3.14, B=-1.57, C=10.5, D=8;
    double y = 0.5 * log10((1 + sin(B)) / (1 - sin(A)) * (C - D));
    cout << fixed << setprecision(10) << "Variant 8, y = " << y << "\n";
    return 0;
}
