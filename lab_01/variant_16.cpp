#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double alpha=1.57;
    double y = 2 * sin(3 * M_PI - 2 * alpha) * pow(cos(5 * M_PI + 2 * alpha), 2);
    cout << fixed << setprecision(10) << "Variant 16, y = " << y << "\n";
    return 0;
}
