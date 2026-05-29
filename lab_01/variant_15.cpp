#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=0.3, B=2.8, C=-4.5, D=1.35;
    double y = A * pow(D, 3) / 3.0 + B * C * C / 2.0;
    cout << fixed << setprecision(10) << "Variant 15, y = " << y << "\n";
    return 0;
}
