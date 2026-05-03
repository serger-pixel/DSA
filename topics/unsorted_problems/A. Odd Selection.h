#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

void solution(int n, int x){
    vector<int> a = vector<int>(n);
    int cntChet = 0, cntNeChet = 0;
    for (int i = 0; i< n; i++){
        fin >> a[i];
        if (a[i] % 2 != 0){
            cntNeChet++;
        }
        else{
            cntChet++;
        }
    }
    if (cntNeChet != 0 && cntChet + cntNeChet >= x){
        fout << "Yes\n";
    }
    else{
        fout << "No\n";
    }

}

int main() {
    int t;
    int n, x;
    fin >> t;
    for (int i = 0; i< t; i++){
        fin >> n >> x;
        solution(n, x);
    }
    return 0;
}
