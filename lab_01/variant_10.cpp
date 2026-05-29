#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=-6, B=1.64, C=0.16, D=0.8;
    double y = pow((A / B - 1) / (C / D - 1), 2);
    cout << fixed << setprecision(10) << "Variant 10, y = " << y << "\n";
    return 0;
}
