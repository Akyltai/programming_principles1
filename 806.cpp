#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    map<int,int> m;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        m[x]++;
    }
    int max = 0;
    int most = 0;
    for (map<int, int>::iterator it = m.begin(); it != m.end(); ++it) {
    int value = it->first;
    int count = it->second;

    if (count > max || (count == max && value < most)) {
        most = value;
        max = count;
    }
}

    cout << most << endl;
    return 0;
}