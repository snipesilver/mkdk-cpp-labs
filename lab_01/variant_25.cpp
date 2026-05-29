#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=8, B=5.6;
    double y = 2 * A * asin(3.14 / B);
    cout << fixed << setprecision(10) << "Variant 25, y = " << y << "\n";
    return 0;
}
