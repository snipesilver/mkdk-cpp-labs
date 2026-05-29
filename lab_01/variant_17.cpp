#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double alpha=2.09;
    double y = 2 * sqrt(2 * cos(alpha)) * sin(M_PI / 4 + 2 * alpha);
    cout << fixed << setprecision(10) << "Variant 17, y = " << y << "\n";
    return 0;
}
