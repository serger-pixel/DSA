#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#include <algorithm>
using namespace std;

vector<long long> toPrefix(vector<int> lst){
    int len = lst.size()+1;
    vector<long long> result = vector<long long>(lst.size()+1);
    for (int i = 1; i < len; i++){
        result[i] = lst[i-1] + result[i-1];
    }
    return result;
}

void solution(){
    int n;
    cin >> n;
    vector<int> stones = vector<int>(n);
    for(int i =0 ; i < n; i++){
        cin >> stones[i];
    }
    vector<long long> v = toPrefix(stones);
    sort(stones.begin(), stones.end());
    vector<long long> u = toPrefix(stones);
    int q ,type, l, r;
    cin >> q;
    for (int i = 0; i < q; i++){
        cin >> type >> l >> r;
        if (type == 1){
            cout << v[r] - v[l - 1] << endl;
        }
        else{
            cout << u[r] - u[l - 1] << endl;
        }
    }
}

int main() {
    solution();
    return 0;
}
