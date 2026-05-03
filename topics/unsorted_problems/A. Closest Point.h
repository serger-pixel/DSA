#include <iostream>
#include <fstream>
#include <algorithm>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

void solution(int n){
    int *mass = new int[n];
    for (int i = 0; i<n; i++){
        fin >> mass[i];
    }
    if (n > 2){
        fout << "NO" << "\n";
        return;
    }
    if (n == 2){
        if(abs(mass[0] - mass[1]) != 1){
            fout << "YES" << "\n";
        }
        else{
            fout << "NO" << "\n";
        }
        return;
    }
    fout << "YES" << "\n";
}

int main() {
    int n;
    fin >> n;
    int t;
    while (n--){
        fin >> t;
        solution(t);
    }
    return 0;
}
