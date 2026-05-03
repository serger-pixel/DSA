#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;



void solution(){
    int n;
    cin >> n;
    vector<int> maximum = vector<int>(n);
    vector<int> nums = vector<int>(n);
    int max = -1;
    for (int i = 0; i < n; i++){
        cin >> nums[i];
        if (nums[i] > max){
            max = nums[i];
        }
        maximum[i] = max;
    }
    int len = n - 1;
    int current = maximum[len];
    int answer = 0;
    while (len >= 0){
        if (maximum[len] == current){
            if (nums[len] == maximum[len]) answer++;
            len--;
        }
        else{
            current = maximum[len];
        }
    }
    cout << answer << endl;
    
}

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++){
        solution();
    }
    return 0;
}
