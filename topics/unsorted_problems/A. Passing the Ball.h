#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


vector<int> pupils = vector<int>(50 + 1);

void solution(){
    int n;
    cin >> n;
    string steps;
    cin >> steps;
    int current = 1;
    pupils[1] = 1;
    int answer = 1;
    int ball = 1;
    for (int i = 0; i < n; i++){
        if (steps[i] == 'R' && ball == i + 1){
            pupils[i + 2]+=1;
            if (pupils[i + 2] == 1) answer++;
            ball++;
        }
        if (steps[i] == 'L' && ball == i + 1){
            pupils[i]+=1;
            if (pupils[i] == 1) answer++;
            ball--;
        }
    }
    fill(pupils.begin(), pupils.end(), 0);
    cout << answer << endl;
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i< n; i++){
        solution();
    }
    return 0;
}
