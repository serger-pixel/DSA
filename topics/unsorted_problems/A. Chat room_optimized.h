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

void solution(string input){
    string answer;
    string word = "hello";
    int len = word.length();
    int current = 0;
    map<char, int> check = createMap();
    for (auto element: input){
        if (current < len && word[current] == element){
            if (check[element] != 0){
                answer += element;
                current++;
                check[element]--;
            }
        }
    }
    if (word == answer){
        fout << "YES";
    }
    else{
        fout << "NO";
    }

    
}

int main() {
    string input;
    fin >> input;
    solution(input);
    return 0;
}
