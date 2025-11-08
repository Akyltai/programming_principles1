#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> pillars(n);
    
    for (int i = 0; i < n; i++) {
        cin >> pillars[i];
    }

    int q;
    cin >> q;

    while (q--) {
        int l, r;
        cin >> l >> r;

        int visible = 0;
        int max_height = -1;

        for (int i = l; i <= r; i++) {
            if (pillars[i] > max_height) {
                visible++;
                max_height = pillars[i];
            }
        }

        cout << visible << endl;
    }

    return 0;
}
