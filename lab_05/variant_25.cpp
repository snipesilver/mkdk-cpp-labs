#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;

static void printMatrix(const vector<vector<double>>& a) {
    for (const auto& row : a) {
        for (double x : row) cout << x << ' ';
        cout << "\n";
    }
}

int main() {
    const int V = 25;
    int m, n;
    cin >> m >> n;
    vector<vector<double>> a(m, vector<double>(n));
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            cin >> a[i][j];

    if (V == 1) {
        vector<double> s(n, 0.0);
        for (int j = 0; j < n; ++j)
            for (int i = 0; i < m; ++i)
                if (a[i][j] > 0) s[j] += a[i][j];
        for (double x : s) cout << x << ' ';
        cout << "\n";
    } else if (V == 2) {
        vector<vector<double>> y(n, vector<double>(m));
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j) y[j][i] = a[i][j];
        printMatrix(y);
    } else if (V == 3) {
        int mi = 0, mj = 0;
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j)
            if (a[i][j] < a[mi][mj]) { mi = i; mj = j; }
        for (int i = 0; i < m; ++i) a[i][mj] = 0;
        for (int j = 0; j < n; ++j) a[mi][j] = 0;
        printMatrix(a);
    } else if (V == 4) {
        double C; cin >> C;
        vector<double> b(m, 0.0);
        for (int i = 0; i < m; ++i) {
            bool ok = false;
            for (int j = 0; j < n; ++j) if (a[i][j] > C) { b[i] = a[i][j]; ok = true; break; }
            if (!ok) b[i] = 0.0;
        }
        for (double x : b) cout << x << ' ';
        cout << "\n";
    } else if (V == 5) {
        double ans = 0.0;
        for (int i = 0; i < m; ++i) {
            double mx = a[i][0];
            for (int j = 1; j < n; ++j) mx = max(mx, a[i][j]);
            ans += mx;
        }
        cout << ans << "\n";
    } else if (V == 6) {
        int imin = 0, imax = 0, jmin = 0, jmax = 0;
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j) {
            if (a[i][j] < a[imin][jmin]) { imin = i; jmin = j; }
            if (a[i][j] > a[imax][jmax]) { imax = i; jmax = j; }
        }
        swap(a[imin], a[imax]);
        printMatrix(a);
    } else if (V == 7) {
        int mi = 0, mj = 0;
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j)
            if (a[i][j] < a[mi][mj]) { mi = i; mj = j; }
        double s = 0;
        for (int j = 0; j < n; ++j) s += a[mi][j];
        cout << s << "\n";
    } else if (V == 8) {
        int bestRow = 0, bestCol = 0;
        double bestMin = -numeric_limits<double>::infinity();
        for (int i = 0; i < m; ++i) {
            int c = 0;
            for (int j = 1; j < n; ++j) if (a[i][j] < a[i][c]) c = j;
            if (a[i][c] > bestMin) { bestMin = a[i][c]; bestRow = i; bestCol = c; }
        }
        cout << bestRow << ' ' << bestCol << ' ' << bestMin << "\n";
    } else if (V == 9) {
        for (int j = 0; j < n / 2; ++j)
            for (int i = 0; i < m; ++i)
                swap(a[i][j], a[i][n - 1 - j]);
        printMatrix(a);
    } else if (V == 10) {
        for (int i = 0; i < m / 2; ++i) swap(a[i], a[m - 1 - i]);
        printMatrix(a);
    } else if (V == 11) {
        // bij = sum of elements in rectangle [0..i][0..j]
        vector<vector<double>> b(m, vector<double>(n, 0.0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                double s = 0.0;
                for (int r = 0; r <= i; ++r) for (int c = 0; c <= j; ++c) s += a[r][c];
                b[i][j] = s;
            }
        }
        printMatrix(b);
    } else if (V == 12) {
        int idx; cin >> idx; // 0-based
        if (m == n && idx >= 0 && idx < n) {
            for (int k = 0; k < n; ++k) swap(a[idx][k], a[k][idx]);
        }
        printMatrix(a);
    } else if (V == 13) {
        int K; cin >> K;
        double s = 0;
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j) if (i + j == K) s += a[i][j];
        cout << s << "\n";
    } else if (V == 14) {
        for (int i = 0; i < m; ++i) {
            double s = 0;
            for (int j = 0; j < n; ++j) s += a[i][j];
            cout << s << ' ';
        }
        cout << "\n";
    } else if (V == 15) {
        double s = 0;
        for (int i = 0; i < min(m, n); ++i) s += a[i][i];
        cout << s << "\n";
    } else if (V == 16) {
        int best = 0;
        double bestSum = numeric_limits<double>::infinity();
        for (int j = 0; j < n; ++j) {
            double s = 0;
            for (int i = 0; i < m; ++i) s += a[i][j];
            if (s < bestSum) { bestSum = s; best = j; }
        }
        cout << best << ' ' << bestSum << "\n";
    } else if (V == 17) {
        double C; cin >> C;
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j) a[i][j] *= C;
        printMatrix(a);
    } else if (V == 18) {
        for (int j = 0; j < n; ++j) {
            double s = 0;
            for (int i = 0; i < m; ++i) s += a[i][j];
            cout << s << ' ';
        }
        cout << "\n";
    } else if (V == 19) {
        int n2 = min(m, n);
        int center = n2 / 2;
        int bi = 0, bj = 0;
        double best = -numeric_limits<double>::infinity();
        for (int i = 0; i < n2; ++i) {
            if (a[i][i] > best) { best = a[i][i]; bi = i; bj = i; }
            int j = n2 - 1 - i;
            if (a[i][j] > best) { best = a[i][j]; bi = i; bj = j; }
        }
        swap(a[bi][bj], a[center][center]);
        printMatrix(a);
    } else if (V == 20) {
        // Approximation for shaded area: upper triangle i<=j
        double best = -numeric_limits<double>::infinity();
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j)
            if (i <= j) best = max(best, a[i][j]);
        cout << best << "\n";
    } else if (V == 21) {
        int mi = 0, mj = 0, Mi = 0, Mj = 0;
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j) {
            if (a[i][j] < a[mi][mj]) { mi = i; mj = j; }
            if (a[i][j] > a[Mi][Mj]) { Mi = i; Mj = j; }
        }
        swap(a[mi][mj], a[Mi][Mj]);
        printMatrix(a);
    } else if (V == 22) {
        if (m >= 3 && n >= 3) {
            double s = 0, mx = -numeric_limits<double>::infinity();
            for (int i = 1; i < m - 1; ++i) for (int j = 1; j < n - 1; ++j) {
                s += a[i][j];
                mx = max(mx, a[i][j]);
            }
            cout << s << "\n" << mx << "\n";
        } else {
            cout << "0\n0\n";
        }
    } else if (V == 23) {
        double C; cin >> C;
        double p = 1.0;
        for (int i = 0; i < min(m, n); ++i) p *= a[i][i];
        cout << p * C << "\n";
    } else if (V == 24) {
        int ii, jj; cin >> ii >> jj;
        int row = 0;
        double best = numeric_limits<double>::infinity();
        for (int i = 0; i < m; ++i) {
            double s = 0;
            for (int j = 0; j < n; ++j) s += a[i][j];
            if (s < best) { best = s; row = i; }
        }
        if (ii >= 0 && ii < m && jj >= 0 && jj < n) a[ii][jj] *= a[ii][jj];
        cout << "row=" << row << " sum=" << best << "\n";
        printMatrix(a);
    } else if (V == 25) {
        int rowIndex, colIndex;
        double k;
        cin >> rowIndex >> colIndex >> k;
        if (rowIndex >= 0 && rowIndex < m) {
            double mx = a[rowIndex][0];
            for (int j = 1; j < n; ++j) mx = max(mx, a[rowIndex][j]);
            cout << "rowMax=" << mx << "\n";
        } else cout << "rowMax=0\n";
        int cnt = 0;
        if (colIndex >= 0 && colIndex < n) {
            for (int i = 0; i < m; ++i) if (a[i][colIndex] < k) cnt++;
        }
        cout << "colCount=" << cnt << "\n";
    }
    return 0;
}
