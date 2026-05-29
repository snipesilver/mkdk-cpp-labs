#include <iostream>
#include <vector>
#include <cmath>
#include <numeric>
using namespace std;

int main() {
    const int V = 21;
    int N;
    cin >> N;
    vector<double> a(N);
    for (int i = 0; i < N; ++i) cin >> a[i];

    int c1 = 0, c2 = 0;
    double sum = 0.0, prod = 1.0;
    bool hasProd = false;
    vector<int> idx;
    vector<double> out;

    double k = 0.0;
    if (V == 20) cin >> k;

    for (int i = 0; i < N; ++i) {
        double x = a[i];
        if (V == 1) {
            if (x < 0) c1++;
            if (fabs(x) < 1e-12) c2++;
            if (x > 0) sum += x;
        } else if (V == 2) {
            long long xi = (long long)llround(x);
            if (fabs(x - xi) < 1e-9) {
                if (xi % 2 == 0) c1++;
                else if (xi >= 1 && xi <= 11) out.push_back((double)xi * xi);
            }
        } else if (V == 3) {
            if (x < 0) c1++;
            if (x >= 0 && x <= 10) out.push_back(x * x);
        } else if (V == 4) {
            if (x >= 1.5) c1++;
            if (x < 0) sum += x;
        } else if (V == 5) {
            if (fabs(x) < 1e-12) c1++;
            if (x >= -15 && x <= 15) sum += x;
        } else if (V == 6) {
            if (x < 0) c1++;
            if (x > 0) {
                if (!hasProd) { prod = x; hasProd = true; }
                else prod -= x;
            }
        } else if (V == 7) {
            if (x > 0) { sum += x; c1++; }
            if (x >= -15 && x <= 5) c2++;
        } else if (V == 8) {
            if (x < 0) c1++;
            long long xi = (long long)llround(x);
            if (fabs(x - xi) < 1e-9 && xi > 0 && xi % 3 == 0) sum += x;
        } else if (V == 9) {
            if (x < 0) c1++;
            if (x >= 0 && x <= 10) out.push_back(x * 10);
        } else if (V == 10) {
            if (x < 0) c1++;
            if (x >= 0 && x <= 10) out.push_back(x * 3);
        } else if (V == 11) {
            if (x < 0) { sum += x; c1++; }
            if (x >= 0 && x <= 5) c2++;
        } else if (V == 12) {
            long long xi = (long long)llround(x);
            if (fabs(x - xi) < 1e-9 && (xi % 2 != 0)) { sum += x; c1++; }
            if (x >= -15 && x <= 5) c2++;
        } else if (V == 13) {
            if (fabs(x) < 1e-12) c1++;
            if (x >= -15 && x <= 15) out.push_back(sin(x));
        } else if (V == 14) {
            if (x > 0) sum += x;
            if (x < 0) idx.push_back(i);
        } else if (V == 15) {
            if (x < 0) c1++;
            if (fabs(x) < 1e-12) idx.push_back(i);
        } else if (V == 16) {
            long long xi = (long long)llround(x);
            if (fabs(x - xi) < 1e-9) {
                if (xi % 5 == 0) c1++;
                if (xi >= -5 && xi <= 5) sum += xi;
            }
        } else if (V == 17) {
            if (fabs(x - 3.0) <= 0.5) c1++;
            if (x < 0) sum += x;
        } else if (V == 18) {
            if (fabs(x) < 1e-12) c1++;
            if (x >= -5 && x <= 5) out.push_back(x * x);
        } else if (V == 19) {
            long long xi = (long long)llround(x);
            if (fabs(x - xi) < 1e-9) {
                if (xi % 2 != 0) c1++;
                if (xi < 0) sum += xi;
            }
        } else if (V == 20) {
            if (fabs(x - k) <= 0.5) c1++;
            if (x > 0) sum += x;
        } else if (V == 21) {
            if (x < 0 && x >= -5 && x <= 5) c1++;
            if (x > 0) sum += x;
        } else if (V == 22) {
            if (x >= 1 && x <= 11) { c1++; out.push_back(x * x); }
        } else if (V == 23) {
            if (fabs(x) < 1e-12) c1++;
            if (x >= -1 && x <= 1) out.push_back(x * x * x);
        } else if (V == 24) {
            if (x >= 1.5) c1++;
            if (x >= -1 && x <= 0 && x < 0) sum += x;
        } else if (V == 25) {
            if (x < 15) c1++;
            if (x >= 10 && x <= 15) {
                prod *= x;
                hasProd = true;
            }
        }
    }

    cout << "variant=" << V << "\n";
    if (V == 7 || V == 11 || V == 12) {
        cout << "avg=" << (c1 ? sum / c1 : 0.0) << "\n";
        cout << "count2=" << c2 << "\n";
    } else {
        cout << "count1=" << c1 << "\n";
        if (V == 1 || V == 4 || V == 5 || V == 6 || V == 8 || V == 10 || V == 14 || V == 16 || V == 17 || V == 19 || V == 20 || V == 21 || V == 24)
            cout << "sum=" << sum << "\n";
        if (V == 25) cout << "prod=" << (hasProd ? prod : 0.0) << "\n";
    }
    if (!idx.empty()) {
        cout << "indices: ";
        for (int i : idx) cout << i << ' ';
        cout << "\n";
    }
    if (!out.empty()) {
        cout << "out: ";
        for (double y : out) cout << y << ' ';
        cout << "\n";
    }
    return 0;
}
