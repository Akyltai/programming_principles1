#include <bits/stdc++.h>
using namespace std;

int toMinutes(int h, int m) {
    return h * 60 + m;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    const int DAY = 24 * 60;
    vector<int> cnt(DAY, 0);

    for (int i = 0; i < n; ++i) {
        int A, B, C, D;
        cin >> A >> B >> C >> D;
        int open = toMinutes(A, B);
        int close = toMinutes(C, D);
        if (open == close) {
            for (int t = 0; t < DAY; ++t) cnt[t]++;
            continue;
        }
        if (close > open) {
            for (int t = open; t < close; ++t) cnt[t % DAY]++;
        } else {
            for (int t = open; t < DAY; ++t) cnt[t]++;
            for (int t = 0; t < close; ++t) cnt[t]++;
        }
    }

    int answer = 0;
    for (int t = 0; t < DAY; ++t) {
        if (cnt[t] == n) ++answer;
    }

    cout << answer << '\n';
    return 0;
}
