#include <iostream>
#include <set>
using namespace std;

int main() {
    int x;
    cin >> x;
    set<int> numbers;

    for (int i = 0; i < x; i++) {
        int n;
        cin >> n;
        if (numbers.find(n) != numbers.end()) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
            numbers.insert(n);
        }
    }

    return 0;
}
