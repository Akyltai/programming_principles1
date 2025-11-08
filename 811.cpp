#include <iostream>
#include <set>

using namespace std;

int main(){
    set<string> names;
    int x;
    cin >> x;
    for(int i = 0;i<x;i++)
    {
        string n;
        cin >> n;
        names.insert(n);
    }
    cout << names.size();
    
    return 0;
} 