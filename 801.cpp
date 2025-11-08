#include <iostream>
#include <vector>
using namespace std;

main(){
    int num;
    int sum = 0;
    vector<int> summer;

    while(cin >> num){
        summer.push_back(num);
    }
    for(int i = 0;i<summer.size();i++){
        sum += summer[i];
    }
    cout << sum << endl;
    return 0;
}
