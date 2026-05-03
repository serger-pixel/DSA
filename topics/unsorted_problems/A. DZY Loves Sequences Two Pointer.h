#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#define geta(_type, _x, _n)\
     _x = new _type[_n];\
    for (int _i = 0; _i < _n; _i++)\
        fin >> _x[_i];

#define newa(_type, _x, _n)\
    _x = new _type[_n];

#define getv(_type, _x, _n)\
    for (int _i = 0; _i < _n; _i++)\
        fin >> _x[_i];

#define newv(_type, _x, _n)\
    vector<_type> _x = vector<_type>(_n);


using namespace std;



ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

void solution(){
    int n;
    fin >> n;
    // int *nums, *l, *r;
    // geta(int, nums, n);
    // newa(int, l, n);
    // newa(int, r, n);
    newv(int, nums, n);
    newv(int, l, n);
    newv(int, r, n);
    getv(int, nums, n);
    getv(int, l, n);
    getv(int, r, n);


    int len = 0;
    l[0] = len;

    for (int i = 1; i < n; i++, len++){
        l[i] = len;
        if (nums[i] <= nums[i-1]){
            len = 0;
        }
    }

    r[n-1] = 0;
    for (int i = n-2; i > 0; i--, len++){
        r[i] = len;
        if (nums[i] >= nums[i+1]){
            len = 0;
        }
    }

    int answer = 0;
    for (int i = 1; i < n - 1; i++){
        if (nums[i + 1] - nums[i - 1] > 1){
            answer = max(answer, l[i] + r[i] + 1);
        }
    }

    fout << answer;

}

int main() {
    solution();
    return 0;
}
