#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    map<string, int> doramas;
    
    for (int i = 0; i < n; i++) {
        string name;
        int episodes;
        cin >> name >> episodes;
        doramas[name] += episodes;
    }
    for (auto& pair : doramas) {
        cout << pair.first << " " << pair.second << endl;
    }
    
    return 0;
}