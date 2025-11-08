// Problem 815: 79162. Max map
// Given a list of numbers, find the maximum from this list using map.

// Input format
// Contains 
//  - amount of numbers in the list (1<=
// <=20). Then the list of numbers is given.

// Output format
// Print the solution to the problem.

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
    cout << *numbers.rbegin() << endl;
    return 0;
}