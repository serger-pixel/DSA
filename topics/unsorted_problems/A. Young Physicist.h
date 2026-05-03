#include <iostream>
#include <fstream>
#include <vector>

using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

void solution(int n){
    int x = 0, y = 0, z = 0;
    int temp;
    for (int i = 0; i < n; i++){
        cin >> temp;
        x += temp;
        cin >> temp;
        y += temp;
        cin >> temp;
        z += temp;
    }
    if (x == y && y == z && y == 0){
        cout << "YES" << '\n';
    }
    else{
        cout << "NO" << "\n";
    }
    
}

int main() {
    int n;
    cin >> n;
    solution(n);
    return 0;
}
