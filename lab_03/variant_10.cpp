#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double x, eps;
    cout << "Variant 10. Enter x and eps: ";
    cin >> x >> eps;
    int g = ((10 - 1) % 7) + 1;

    double approx = 0.0, exact = 0.0;
    if (g == 1) {
        double term = 1.0;
        approx = term;
        int n = 1;
        while (fabs(term) >= eps) {
            term *= x / n;
            approx += term;
            n++;
        }
        exact = exp(x);
    } else if (g == 2) {
        double a = 0.7;
        double term = sin(a);
        approx = term;
        int n = 1;
        while (fabs(term) >= eps) {
            term *= x / n;
            if (n % 2 == 1) term = -term;
            approx += term;
            n++;
        }
        exact = sin(x + a);
    } else if (g == 3) {
        double term = 1.0;
        approx = term;
        int n = 2;
        while (fabs(term) >= eps) {
            term *= -x * x / ((n - 1) * n);
            approx += term;
            n += 2;
        }
        exact = cos(x);
    } else if (g == 4) {
        double term = x;
        approx = term;
        int n = 3;
        while (fabs(term) >= eps) {
            term *= -x * x;
            approx += term / n;
            n += 2;
        }
        exact = atan(x);
    } else if (g == 5) {
        double term = x;
        approx = term;
        int n = 2;
        while (fabs(term) >= eps) {
            term *= -x * (n - 1.0) / n;
            approx += term;
            n++;
        }
        exact = log(1 + x);
    } else if (g == 6) {
        double term = x;
        approx = term;
        int n = 3;
        while (fabs(term) >= eps) {
            term *= x * x / ((n - 1) * n);
            approx += term;
            n += 2;
        }
        exact = sinh(x);
    } else {
        double term = 1.0;
        approx = term;
        int n = 2;
        while (fabs(term) >= eps) {
            term *= x * x / ((n - 1) * n);
            approx += term;
            n += 2;
        }
        exact = cosh(x);
    }

    cout << fixed << setprecision(12);
    cout << "Approx = " << approx << "\n";
    cout << "Exact  = " << exact << "\n";
    cout << "Error  = " << fabs(approx - exact) << "\n";
    return 0;
}
