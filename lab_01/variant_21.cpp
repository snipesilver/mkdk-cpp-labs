#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=5, B=2.35;
    double y = acos(A / B - B) - (B / 2.0) * log10(A * A + B * B);
    cout << fixed << setprecision(10) << "Variant 21, y = " << y << "\n";
    return 0;
}
