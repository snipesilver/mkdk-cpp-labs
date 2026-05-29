#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=4, B=13.6;
    double y = log10(sqrt(B) + tan(A));
    cout << fixed << setprecision(10) << "Variant 23, y = " << y << "\n";
    return 0;
}
