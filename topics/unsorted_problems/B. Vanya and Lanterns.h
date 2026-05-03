#include <iostream>
#include <fstream>
#include <algorithm>
#include <cmath>
#include <iomanip>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");


void solution(int n, int l){
    setprecision(9);


    int *lanterns = new int[n];
    for (int i = 0; i<n; i++){
        fin >> lanterns[i];
    }
    sort(lanterns, lanterns+n);


    int answer = 2 * max(lanterns[0], l - lanterns[n-1]);
    for (int i = 0; i < n-1; i++){
        answer = max(answer, lanterns[i+1] - lanterns[i]);
    }
    fout << answer/2.0;

}


int main() {
    int n, l;
    fin >> n >> l;
    solution(n, l);
    return 0;
}
