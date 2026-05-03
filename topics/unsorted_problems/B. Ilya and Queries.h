#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;



int* createPrefix(string s){
    int* prefix = new int[s.length()];
    prefix[0] = 0;
    for(int len = s.length(), i = 1, j = 1; i < len; i++, j++){
        if (s[i-1] == s[i]) prefix[j] = prefix[j-1] + 1;
        else prefix[j] = prefix[j-1];
    }
    return prefix;

}

void solution(int* prefix, int l, int r){
    cout << prefix[r-1] - prefix[l-1] << endl;
}

int main() {
    string s;
    int* prefix;
    int m, l, r;
    cin >> s >> m;
    prefix = createPrefix(s);
    for (int i =0; i < m; i++){
        cin >> l >> r;
        solution(prefix, l, r);
    }
    return 0;
}
