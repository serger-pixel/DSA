#include <iostream>
#include <fstream>
using namespace std;


void solution(int n, int m, int a, int b){
    if (m * a <= b){
        cout << n * a << endl;
    }
    else{
        int *a_mass = new int[m + 1];
        for (int i = 1; i < m + 1; i++){
            a_mass[i] = i * a;
        }

        int answer = 0;
        if (n / m != 0){
            answer += n/m * b;
        }
×

        if (a_mass[n % m] <= b * (n%m != 0)){
            cout << (answer + a_mass[n%m]) << endl;
        }
        else{
            cout << (answer + b * (n%m != 0)) << endl;
        }
    }
}

int main() {
    int n, m, a, b;
    cin >> n >> m >> a >> b;
    solution(n, m, a, b);
    return 0;
}
