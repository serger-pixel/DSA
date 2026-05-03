#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <algorithm>
#include <string>
#define geta(_type, _x, _n)\
    _type * _x = new _type[n];\
    for (int _i = 0; _i < _n; _i++)\
        cin >> _x[_i];
using namespace std;


long long solution(int n){
    geta(long long, mass, n);
    sort(mass, mass+n);
    return mass[n-1] - mass[0];
}

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++){
        int n;
        cin >> n;
        cout << solution(n) << endl;
    }
    return 0;
}
