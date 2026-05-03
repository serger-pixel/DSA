#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <algorithm>
#include <string>
using namespace std;


void solution(){
    int n;
    cin >> n;
    vector<int> boys = vector<int>(n);
    for (int i = 0 ; i < n ; i++){
        cin >> boys[i];
    }

    int m;
    cin >> m;
    vector<int> girls = vector<int>(m);
    for (int i = 0 ; i < m ; i++){
        cin >> girls[i];
    }

    
    sort(boys.begin(), boys.end());
    sort(girls.begin(), girls.end());

    int cntPair = 0;
    int b = 0;
    int g = 0;
    while( b < n && g < m){
        if (abs(boys[b]-girls[g]) <= 1){
            cntPair++;
            b++;
            g++;
        }
        else{
            if (boys[b] > girls[g]){
                g++;
            }
            else{
                b++;
            }
        }
    }
    cout << cntPair;
}


int main() {
    solution();
    return 0;
}
