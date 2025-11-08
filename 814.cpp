// Problem 814: Addition
// You are given N integers. You need to say how many unique sum of neighbours are existing. Neighbours - two number that located nearly(a[i] and a[i+1).

// Input format
// The first line of input contains the number N - number of integers less than 100000. The second line contains a sequence of integers.

// Output format
// Print one integer unique sum of neighbours.

#include <iostream>
#include <set>

using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    set <int> num;
    for (int i = 0; i < n-1; i++)
    {
        num.insert(arr[i] + arr[i+1]);
    }
    cout << num.size();
    
    
    return 0;
}