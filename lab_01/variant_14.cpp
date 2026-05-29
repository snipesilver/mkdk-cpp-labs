#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=0.6, B=0.5, C=6;
    double y = (A * A + B * B + C * C) / log(A * B * C);
    cout << fixed << setprecision(10) << "Variant 14, y = " << y << "\n";
    return 0;
}
