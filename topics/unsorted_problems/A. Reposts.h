#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <algorithm>
#include <cctype>
using namespace std;

map<string, int> nameTable;
vector<vector<int>> graph = vector<vector<int>>(400);

int dfs(int current, int path){
    if (graph[current].size() == 0){
        return path + 1;
    }
    if (current == 0){
        return 0;
    }
    int maxPath = 0;
    for (int next: graph[current]){
        int path1 = dfs(next, path + 1);
        if (maxPath < path1) maxPath = path1;
    }
    return maxPath;
}

string toLowerCase(string s){
    string answer;
    for (char c: s){
        answer+=tolower(c);
    }
    return answer;
}


void solution(){
    int n; 
    cin >> n;
    string name1, name2,temp;
    int numb = 1;
    for (int i = 0; i <n; i++){
        cin >> name1;
        cin >> temp;
        cin >> name2;

        name1= toLowerCase(name1);
        name2 = toLowerCase(name2);


        if (nameTable.find(name1) == nameTable.end()){
            nameTable[name1] = numb++; 
        }

        if (nameTable.find(name2) == nameTable.end()){
            nameTable[name2] = numb++; 
        }

        graph[nameTable[name2]].push_back(nameTable[name1]);
    }


    int answer = 0;
    int answer1;
    for(int i = 1; i < 400; i++){
        answer1 = dfs(i, 0);
        answer = max(answer1, answer);
    }

    cout << answer;
}


int main() {
    solution();
    return 0;
}
