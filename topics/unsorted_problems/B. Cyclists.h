#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#include <algorithm>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

void solution(){
    int n, k, p, m;
    fin >> n >> k >> p >> m;
    vector<pair<int, int>> cards = vector<pair<int, int>>(n+1);
    for (int i = 1; i < n+1; i++){
        fin >> cards[i].first;
        if (i == p){
            cards[i].second = cards[i].first;
            cards[i].first = 0;
        }
        else{
            cards[i].second = 0;
        }
    }
    int answer = 0;
    while(m){
        sort(cards.begin(), cards.begin()+k, 
        [](pair<int, int> first, pair<int, int> second)
        {
            return first.first < second.first;
        })
        if 
    }
}
int main() {
    return 0;
}
