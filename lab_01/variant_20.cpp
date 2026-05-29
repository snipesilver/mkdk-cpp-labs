#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double alpha=2.09;
    double y = 4 * cos(alpha / 2) * cos(5 * alpha / 2) * cos(4 * alpha);
    cout << fixed << setprecision(10) << "Variant 20, y = " << y << "\n";
    return 0;
}
