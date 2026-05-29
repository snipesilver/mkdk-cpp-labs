#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A=25, B=8.5, C=0.56, D=0.01;
    double y = (A + B) / (C + D) + A + C;
    cout << fixed << setprecision(10) << "Variant 11, y = " << y << "\n";
    return 0;
}
