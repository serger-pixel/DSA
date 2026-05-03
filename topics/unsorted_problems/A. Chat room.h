#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

map<char, int> createMap(){
    map<char, int> check;
    check['h'] = 1;
    check['e'] = 1;
    check['l'] = 2;
    check['o'] = 1;
    return check;
}

bool checkMap(map<char, int> check){
    for (auto [first, second]: check){
        if (second != 0){
            return false;
        }
    }
    return true;
}

void solution(string input){
    string word = "hello";
    int current = 0;
    int len = input.length();
    map<char, int> check = createMap();
    for(int i = 0; i < len; i++){
        for (int j = i; j < len; j++){
            if (word[current] == input[j]){
                if (check[word[current]] != 0){
                    check[word[current]]--;
                };
                if (check[word[current]] == 0){
                    current++;
                }
            } 
        }
        current = 0;
        if (checkMap(check)){
            fout << "YES" << "\n";
            return;
        }
    }
    fout << "NO";

    
}

int main() {
    string input;
    fin >> input;
    solution(input);
    return 0;
}
