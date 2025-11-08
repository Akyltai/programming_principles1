// You’re given a list of numbers. Find how many times 2’nd min appears in the list. Use a map to solve this problem.

// Input format
// First line contains 
//  — 
// . Next line contains 
//  numbers — elements of the list.

// Output format
// Print the solution for the problem

#include <iostream>
#include <map>

using namespace std;

int main(){
    int n;
    cin >> n;
    map<int,int>freq;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        freq[x]++;
    }
    map<int, int>::iterator it = freq.begin();
    ++it;
    cout << it->second;
    return 0;
}