#include <iostream>
#include <fstream>
#include <algorithm>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");


void solution(int n){
    int *a = new int[n];
    int *b = new int[n];
    for (int i = 0; i < n; i++){
        fin >> a[i];
        b[i] = a[i];
    }
    sort(b, b+n);
    int cntSwap = 0;
    int mn = b[0];
    int mx = b[n-1];
    int *c = new int[n];
    for(int i = 0, j = 0; i < n; i++){
        if (a[i] != b[i]){
            c[j++] = max(a[i] - mn, mx - a[i]);
            cntSwap++;
        }
    }

    if (cntSwap == 0){
        fout << -1 << '\n';
    }
    else{
        int answer = c[0];
        for (int i = 1; i < cntSwap; i++){
            answer = min(c[i], answer);
        }
        fout << answer << '\n';
    }
}

int main() {
    int n, t;
    fin >> n;
    for (int i = 0; i < n; i++){
        fin >> t;
        solution(t);
    }
    return 0;
}
