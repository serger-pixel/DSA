#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


ifstream fin("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/input.txt");
ofstream fout("/home/rihler/Common/projects/cpp/structures-algorithms-linux/files/output.txt");

int solution(){
    const int LEN = 3;
    const int ONE = 1;
    int nums[LEN];
    int cntONE = 0;
    for (int i = 0; i < LEN; i++){
        fin >> nums[i];
        if (nums[i] == ONE){
            cntONE++;
        }
    }


    if (cntONE > 0){
        switch(cntONE){
            case 1:
                if (nums[0] == 1){
                    return (nums[0] + nums[1]) * nums[2];
                }
                else if(nums[2] == 1){
                    return (nums[2] + nums[1]) * nums[0];
                }
                else{
                    if (nums[0] > nums[2]){
                        return (nums[2] + 1) * nums[0];
                    }
                    else{
                        return (nums[0] + 1) * nums[2];
                    }
                }


            case 2:
                if (nums[0] - nums[1] == 0){
                    return 2 * nums[2];
                }
                else if (nums[1] - nums[2] == 0){
                    return 2 * nums[0];
                }
                else{
                    return nums[0] + nums[1] + nums[2];
                }


            case 3:
                return nums[0] + nums[1] + nums[2];
        }
        
    }
    else{
        return nums[0] * nums[1] * nums[2];
    }
}

int main() {
    fout << solution();
    return 0;
}
