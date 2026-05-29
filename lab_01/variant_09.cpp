#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=2.6, B=56.6, C=35, D=-20.3;
    double y = (1 / (A * A)) * pow(B / 10.0, 3) * pow(C + D, 2);
    cout << fixed << setprecision(10) << "Variant 9, y = " << y << "\n";
    return 0;
}
