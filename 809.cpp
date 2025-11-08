#include <iostream>
#include <set>

using namespace std;

int main(){
    set<int> numbers;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        numbers.insert(x);
    }
    cout << *numbers.begin() << endl;
    
    return 0;
}