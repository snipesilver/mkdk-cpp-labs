#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=8.4, B=-6.4, C=4, D=-7;
    double y = sin(pow(A + B + C + D, 2)) - sqrt(tan(A - C));
    cout << fixed << setprecision(10) << "Variant 12, y = " << y << "\n";
    return 0;
}
