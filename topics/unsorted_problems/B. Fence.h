#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <climits>
#include <string>
using namespace std;




void solution(int n, int k){
    int *fence = new int[n];
    for (int i = 0; i < n; i++){
        cin >> fence[i];
    }

    vector<int> prefix = vector<int>(n+1);
    prefix[0] = 0;
    for (int i = 0; i < n; i++){
        prefix[i + 1] = prefix[i] + fence[i];
    }

    int min = INT_MAX;
    int answer = 1;
    int l = 1, r = k, sum;
    while (r < n + 1){
        sum = prefix[r] - prefix[l - 1];
        if (sum <= min){
            min = sum;
            answer = l;
        }
        r++;
        l++;
    }
    cout << answer;
}

int main() {
    int n, k;
    cin >> n >> k;
    solution(n, k);
    return 0;
}
