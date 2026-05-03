#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;



vector<vector<int>> tree;
vector<long long> cntLeaf;


void countLeaf(int parent, int child){
    if (tree[child].size() == 1 && tree[child][0] == parent){
        cntLeaf[child] = 1;
    }
    else{
        for (auto element: tree[child]){
            if (element != parent){
                countLeaf(child, element);
                cntLeaf[child] += cntLeaf[element];
            }
        }
    }
}

void solution()
{ 
    int n;
    cin >> n;
    tree.assign(n, vector<int>());
    for (int i =0; i <n -1 ; i++){
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    cntLeaf.assign(n, 0);
    countLeaf(-1, 0);

    int q;
    cin >> q;
    int x, y;
    for (int i = 0; i<q; i++){
        cin >> x >> y;
        x--;
        y--;
        cout << cntLeaf[x] * cntLeaf[y] << endl;
    }

}

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++){
        solution();
    }
    return 0;
}
