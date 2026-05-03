#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#include <algorithm>
#define geta(_type, _x, _n)\
    _type * _x = new _type[n];\
    for (long long _i = 0; _i < _n; _i++)\
        cin >> _x[_i];
using namespace std;

long long* toPrefix(long long *a , long long n){
    long long* prefix = new long long[n + 1];
    prefix[0] = 0;
    for (long long i = 1 ; i < n + 1; i++){
        prefix[i] = prefix[i-1] + a[i-1];
    }
    return prefix;
}

void solution(){
    long long n, c, k;
    cin >> n >> c >> k;
    geta(long long, a, n);
    sort(a, a+n);
    long long*prefix = toPrefix(a, n);
    long long l = 0;
    for (long long i = 1; i < n + 1; i++){
        if (prefix[i] - prefix[i - 1] <= prefix[l] + c){
            long long b = prefix[l] + c - (prefix[i] - prefix[i - 1]);
            if (k >= b){
                k -= b;
                c += b;
            }
            else{
                c+=k;
                k = 0;
            }
            l++;
        }
        else{
            break;
        }
    }
    cout << c + prefix[l] << endl;
}

int main() {
    long long t;
    cin >> t;
    while (t--){
        solution();
    }
    return 0;
}
