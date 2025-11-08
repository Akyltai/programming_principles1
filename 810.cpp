#include <iostream>
#include <set>

using namespace std;

int main(){
    set<int> numbers;
    int n;
    while(cin >> n)
    {
        numbers.insert(n);
    }
    cout << numbers.size();
    
    return 0;
}