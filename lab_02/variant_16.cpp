#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;
    double r2 = x*x + y*y;
    bool inCircle = r2 < 1.0;
    bool onCircle = fabs(r2 - 1.0) <= 1e-9;

    // Для вариантов ЛР2 области заданы рисунками.
    // Файл создан для варианта 16.
    // При необходимости подставь точные условия по рисунку.
    if (onCircle) cout << "boundary\n";
    else if (inCircle) cout << "inside circle\n";
    else cout << "outside circle\n";
    return 0;
}
