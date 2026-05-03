#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;




void solution(){
    int n;
    cin >> n;
    vector<int> cntCandy = vector<int>(n*n + 1);
    int a;
    for (int i = 0; i < n * n + 1; i++){
        cin >> a;
        cntCandy[a]++;
    }
    for (int i = 0; i < n * n + 1; i++){
        if (cntCandy[i] >= 6){
            cout <<"No"<<endl;
            return;
        }
    }
    cout << "Yes" << endl;
}
int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++){
        solution();
    }
    return 0;
}
