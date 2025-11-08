#include <iostream>
#include <set>
#include <cctype>
using namespace std;

bool isStrong(const string &s) {
    bool hasUpper = false, hasLower = false, hasDigit = false;
    for (char c : s) {
        if (isupper(c)) hasUpper = true;
        if (islower(c)) hasLower = true;
        if (isdigit(c)) hasDigit = true;
    }
    return hasUpper && hasLower && hasDigit;
}

int main() {
    int n;
    cin >> n;
    set<string> strongPasswords;

    for (int i = 0; i < n; i++) {
        string password;
        cin >> password;
        if (isStrong(password)) {
            strongPasswords.insert(password);
        }
    }

    cout << strongPasswords.size() << endl;
    for (auto &p : strongPasswords) {
        cout << p << endl;
    }

    return 0;
}
