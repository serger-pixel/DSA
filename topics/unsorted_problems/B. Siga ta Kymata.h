#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");



void solution(int n){
    vector<pair<int, int>> answer;
    int cntOne = 0;
    vector<int> p = vector<int>(n);
    string x;
    for (int i = 0; i<n; i++){
        fin >> p[i];
    }
    fin >> x;
    const int maxCntOne = 5;
    for (int i = 0; i < n; i++){
        if (x[i] == '1'){
            cntOne++;
            int l = i-1, r = i+1;
            while (l > -1 or r < n){
                if (p[i] > p[l] && p[i] < p[r]){
                    answer.push_back(pair<int, int>{l, r});
                    break;
                }
                if (p[i] <= p[l]){
                    l--;
                }
                if (p[i] >= p[r]){
                    r++;
                }
            }
        }
    }
    if((cntOne > 5)){
        fout << -1 << "\n";
        return;
    }
    fout << answer.size() << "\n";
    for(auto pairNums: answer){
        fout << pairNums.first << " " << pairNums.second << "\n";
    }



}

int main() {
    int t, n;
    fin >> t;
    for(int i =0; i<t; i++){
        fin >> n;
        solution(n);
    }
    return 0;
}
