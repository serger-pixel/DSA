#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

bool isLucky(int n){

    while (n){
        if (n % 10 != 7 || n % 10 != 4){
            return false;
        }
    }
    return true;
}

void solution(int n){
    for(int i = 2; i*i < n; i++){
        if (isLucky(i)){
            fout << "YES";
            return;
        }
    }
    fout << "NO";
}

int main() {
    int n;
    fin >> n;
    solution(n);
    return 0;
}
