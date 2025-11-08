#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <set>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<string> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    set<string> seen;
    vector<pair<string, int>> result;
    
    for (int i = 0; i < n; i++) {
        if (seen.find(arr[i]) == seen.end()) {
            seen.insert(arr[i]);
            result.push_back({arr[i], i + 1});
        }
    }
    sort(result.begin(), result.end());
    for (auto& p : result) {
        cout << p.first << " " << p.second << endl;
    }
    
    return 0;
}