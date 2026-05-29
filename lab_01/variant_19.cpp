#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double alpha=1.57;
    double y = 1 - 0.25 * pow(sin(2 * alpha), 2) + cos(2 * alpha);
    cout << fixed << setprecision(10) << "Variant 19, y = " << y << "\n";
    return 0;
}
