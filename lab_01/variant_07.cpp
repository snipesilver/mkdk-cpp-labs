#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=5.95, C=3.6, D=-3;
    double y = 2 * sqrt(A * D + 4 * C * C / 3.0);
    cout << fixed << setprecision(10) << "Variant 7, y = " << y << "\n";
    return 0;
}
