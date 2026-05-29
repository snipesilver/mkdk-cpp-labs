#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=25, B=8, C=12.5;
    double y = sqrt(pow(A + B + C, 2) - pow(A - B - C, 2));
    cout << fixed << setprecision(10) << "Variant 13, y = " << y << "\n";
    return 0;
}
