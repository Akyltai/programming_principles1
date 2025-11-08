
#include <iostream>
#include <vector>
using namespace std;

main(){
    int num;
    vector<int> minToMax;
    while(cin >> num){
        minToMax.push_back(num);
    }
    int max = minToMax[0];
    int min = 9999999;
    for(int i = 0;i<minToMax.size();i++){
        if(minToMax[i]>max){
            max = minToMax[i];
        }
        else if(minToMax[i]<min){
            min = minToMax[i];
        }
    }
    for (int i = 0; i < minToMax.size(); i++) {
        if (minToMax[i] == min)
            minToMax[i] = max;
    }
    for (int i = 0; i < minToMax.size(); i++) { 
        cout << minToMax[i] << " ";
    }
    return 0;   
}