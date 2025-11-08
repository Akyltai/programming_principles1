#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    vector<int> pairs;
    while (cin >> n) {
        if (n == 0) break;
        pairs.push_back(n);
    }
    for (int i = 0; i < pairs.size() / 2; i++) {
        cout << pairs[i] + pairs[pairs.size() - 1 - i] << " ";
    }
    if (pairs.size() % 2 == 1) {
        cout << pairs[pairs.size() / 2];
    }
    return 0;
}
