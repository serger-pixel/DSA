#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


void solution(){
    int n;
    cin >> n;
    vector<int> numbs = vector<int>(n);

    for (int i = 0; i < n; i++){
        cin >> numbs[i];
    }

    vector<pair<int, int>> seq;
    seq.push_back({0, n-1});
    int current = 0;
    for (int i = 1; i < n; i++){
        if (numbs[i-1] >= numbs[i]){
            seq[current].second = i - 1;
            current++;
            seq.push_back({i, n-1});
        }
    }

    int len = seq.size();
    int maxLen = seq[0].second - seq[0].first + 1;
    int currentLen;
    for(int i = 1; i < len; i++ ){
        int lenFirst = seq[i-1].second - seq[i-1].first + 1;
        int lenSecond = seq[i].second - seq[i].first + 1;
        if(lenFirst == 1 && lenSecond > 1){
            currentLen = lenSecond + 1;
            maxLen = max(currentLen, maxLen);
        }
        else if(lenFirst > 1 && lenSecond == 1){
            currentLen = lenFirst + 1;
            maxLen = max(currentLen, maxLen);
        }

        else if (lenFirst == 1 && lenSecond == 1){
            currentLen = 2;
            maxLen = max(currentLen, maxLen);
        }

        else if (lenFirst > 1 && lenSecond > 1){
            if (numbs[seq[i].first] - numbs[seq[i-1].second - 1] > 1 ||
                numbs[seq[i].first+1] - numbs[seq[i-1].second] > 1){
                currentLen = lenFirst + lenSecond;
                maxLen = max(currentLen, maxLen);
            }
            else{
                maxLen = max((max(lenFirst, lenSecond) + 1), maxLen);
            }
        }
    }
    cout << maxLen << endl;
}

int main() {
    solution();
    return 0;
}
