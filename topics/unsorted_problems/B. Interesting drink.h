#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

void solution(){
    int n, q;
    fin >> n;
    vector<int> x = vector<int>(n);
    for (int i = 0; i < n; i++){
        fin >> x[i];
    }
    sort(x.begin(), x.end());
    fin >> q;
    for(int i = 0, m; i<q; i++){
        fin >> m;
        fout << upper_bound(x.begin(), x.end(), m) - x.begin() << "\n";
    }
}
int main() {
    solution();
    return 0;
}
