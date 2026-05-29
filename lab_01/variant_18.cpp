#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double alpha=4.71;
    double y = (sin(2 * alpha) + sin(5 * alpha) - sin(3 * alpha)) / (cos(alpha) + 1 - 2 * pow(sin(2 * alpha), 2));
    cout << fixed << setprecision(10) << "Variant 18, y = " << y << "\n";
    return 0;
}
