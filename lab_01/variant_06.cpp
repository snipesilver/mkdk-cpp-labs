#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=5.6, B=2.8, D=3;
    double y = 2 * B * log(A - B) / (D * D);
    cout << fixed << setprecision(10) << "Variant 6, y = " << y << "\n";
    return 0;
}
