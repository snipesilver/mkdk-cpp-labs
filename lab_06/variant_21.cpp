#include <iostream>
#include <sstream>
#include <vector>
#include <algorithm>
using namespace std;

vector<string> words(const string& s) {
    vector<string> w;
    stringstream ss(s);
    string t;
    while (ss >> t) w.push_back(t);
    return w;
}

int main() {
    const int V = 21;
    string s;
    getline(cin, s);
    if (s.empty()) getline(cin, s);
    auto w = words(s);

    if (V == 1) {
        size_t mx = 0, cur = 0;
        for (char c : s) {
            if (c == '/') { mx = max(mx, cur); cur = 0; }
            else cur++;
        }
        mx = max(mx, cur);
        cout << mx << "\n";
    } else if (V == 2 || V == 16) {
        for (auto &x : w) if (!x.empty() && (x[0] == 'A' || x[0] == 'a')) cout << x << "\n";
    } else if (V == 3 || V == 6) {
        string nw; cin >> nw;
        int pos = (V == 3 ? 1 : 2);
        if ((int)w.size() >= pos) w.insert(w.begin() + pos, nw);
        for (auto &x : w) cout << x << " ";
        cout << "\n";
    } else if (V == 4) {
        for (auto &x : w) if (x.find('E') != string::npos || x.find('e') != string::npos) cout << x << "\n";
    } else if (V == 5) {
        if (w.size() > 1) cout << w[1] << "\n";
        if (w.size() > 2) cout << w[2] << "\n";
    } else if (V == 7 || V == 19) {
        int len = (V == 7 ? 5 : 4);
        for (auto &x : w) if ((int)x.size() == len) cout << x << "\n";
    } else if (V == 8 || V == 20) {
        if (w.empty()) return 0;
        string ans = w[0];
        for (auto &x : w) {
            if ((V == 8 && x.size() < ans.size()) || (V == 20 && x.size() > ans.size()))
                ans = x;
        }
        cout << ans << "\n";
    } else if (V == 9) {
        // Ввод: 10 пятибуквенных слов.
        vector<string> a(10);
        for (int i = 0; i < 10; ++i) cin >> a[i];
        bool swapped = false;
        for (int i = 0; i < 10 && !swapped; ++i) for (int j = i + 1; j < 10 && !swapped; ++j) {
            if (a[i].substr(0, 3) == a[j].substr(2, 3)) {
                swap(a[i], a[j]);
                swapped = true;
            }
        }
        for (auto &x : a) cout << x << " ";
        cout << "\n";
    } else if (V == 10) {
        vector<string> a(10);
        for (int i = 0; i < 10; ++i) cin >> a[i];
        sort(a.begin(), a.end());
        for (auto &x : a) cout << x << " ";
        cout << "\n";
    } else if (V == 11) {
        stable_sort(w.begin(), w.end(), [](const string& a, const string& b) { return a.size() < b.size(); });
        for (auto &x : w) cout << x << " ";
        cout << "\n";
    } else if (V == 12) {
        reverse(w.begin(), w.end());
        for (auto &x : w) cout << x << " ";
        cout << "\n";
    } else if (V == 13) {
        if (w.empty()) return 0;
        int cnt = 0;
        for (char c : w.back()) if (c == 'a') cnt++;
        cout << cnt << "\n";
    } else if (V == 14) {
        int cnt = 0;
        for (auto &x : w) if (!x.empty() && x.front() == x.back()) cnt++;
        cout << cnt << "\n";
    } else if (V == 15) {
        bool in = false;
        for (char c : s) {
            if (c == '(') { in = true; continue; }
            if (c == ')') { in = false; continue; }
            if (!in) cout << c;
        }
        cout << "\n";
    } else if (V == 17) {
        if (w.size() > 0) cout << w[0] << "\n";
        if (w.size() > 1) cout << w[1] << "\n";
    } else if (V == 18) {
        string nw; cin >> nw;
        if (!w.empty()) w.insert(w.begin() + 1, nw);
        for (auto &x : w) cout << x << " ";
        cout << "\n";
    } else if (V == 21) {
        string d; cin >> d;
        cout << (s == d ? "идентичны" : "не идентичны") << "\n";
    } else if (V == 22) {
        string nw; cin >> nw;
        if (nw.size() == 5) cout << s << " " << nw << "\n";
        else cout << "error\n";
    } else if (V == 23) {
        string nw; cin >> nw;
        if (!nw.empty() && (nw[0] == 'a' || nw[0] == 'A')) cout << nw << " " << s << "\n";
        else cout << "impossible\n";
    } else if (V == 24) {
        char ch; cin >> ch;
        int cnt = 0;
        for (char c : s) if (c == ch) cnt++;
        cout << cnt << "\n";
    } else if (V == 25) {
        int n;
        cin >> n;
        if ((int)s.size() == n - 5) cout << s << "rrrrr\n";
        else cout << s << "\n";
    }
    return 0;
}
