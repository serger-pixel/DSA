#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


void solution(){
    vector<int> array_dif = vector<int>(2.5e+5);
    int n, q, k, l, r;
    cin >> n >> k >> q;
    for (int i = 0; i < n; i++){
        cin >> l >> r;
        array_dif[l] += 1;
        array_dif[r + 1] -= 1;
    }

    for (int i = 1; i < 2.5e+5; i++){
        array_dif[i] += array_dif[i-1];
    }
    for (int i = 1; i < 2.5e+5; i++){
        if(array_dif[i] >= k) array_dif[i] = 1;
        else array_dif[i] = 0;
    }
    for (int i = 1; i < 2.5e+5; i++){
        array_dif[i] += array_dif[i-1];
    }

    int a, b;
    for (int i = 0; i < q; i++){
        cin >> a >> b;
        cout << array_dif[b] - array_dif[a-1] << endl;
    }

}


int main() {
    solution();
    return 0;
}
