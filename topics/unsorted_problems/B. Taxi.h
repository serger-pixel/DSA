#include <iostream>
#include <fstream>
using namespace std;

ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");


int solution(int n){
    int const MAX_CNT_FRIENDS = 4;
    int cntFreindsInGroup[MAX_CNT_FRIENDS + 1]{};
    for (int i = 0, group; i < n; i++){
        fin >> group;
        cntFreindsInGroup[group]++;
    }
    int answer = 0;

    while (cntFreindsInGroup[1] != 0 && cntFreindsInGroup[3] != 0){
        cntFreindsInGroup[1]--;
        cntFreindsInGroup[3]--;
        answer++;
    }

    while (cntFreindsInGroup[2] != 0 && cntFreindsInGroup[1] > 0){
        cntFreindsInGroup[1] -= 2;
        cntFreindsInGroup[2]--;
        answer++;
    }

    while(cntFreindsInGroup[1] > 0){
        cntFreindsInGroup[1] -= 4;
        answer++;
    }

    answer += cntFreindsInGroup[2] / 2;
    cntFreindsInGroup[2] = cntFreindsInGroup[2] % 2;

    answer += cntFreindsInGroup[2] 
        + cntFreindsInGroup[3] 
        + cntFreindsInGroup[4];

    return answer;

}

int main() {
    int n;
    fin >> n;
    fout << solution(n);
    return 0;
}
