#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

int roundResult(int a, int b){
  if (a > b){
    return 1;
  }
  else if (a == b){
    return 0;
  }
  else{
    return -1;
  }
}

void solution(int n){
    int a1, a2, b1, b2;
    int answer = 0;
    for(int i = 0; i < n; i++){
      answer = 0;
        fin >> a1 >> a2 >> b1 >> b2;
        if (roundResult(a1, b1) + roundResult(a2, b2) > 0){
          answer++;
        }
        if (roundResult(a2, b1) + roundResult(a1, b2) > 0){
          answer++;
        }
        if (roundResult(a1, b2) + roundResult(a2, b1) > 0){
          answer++;
        }
        if (roundResult(a2, b2) + roundResult(a1, b1) > 0){
          answer++;
        }
        fout << answer << "\n";
    }
}
int main() {
    int n;
    fin >> n;
    solution(n);
    return 0;
}
