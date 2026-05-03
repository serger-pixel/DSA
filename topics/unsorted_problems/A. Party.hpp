#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
using namespace std;


struct Node{
    int current;
    int next;
    int deep;
};

int findDeep(Node* graph, int current){
    if (current < 0){
        return 0;
    }
    else if (graph[current].deep == -1){
        return graph[current].deep = findDeep(graph, graph[current].next) + 1;
    }
    else{
        return graph[current].deep;
    }
}

void solution(int n){
    Node* graph = new Node[n];
    int temp;
    for (int i = 0; i<n; i++){
        cin >> temp;
        graph[i] = Node{i, temp - 1, -1};
    }
    for (int i = 0; i < n; i++){
        findDeep(graph, i);
    }
    int max = -1;
    for (int i = 0; i < n; i++){
        if (graph[i].deep > max) max = graph[i].deep;
    }
    cout << max;
}

int main() {
    int n;
    cin >> n;
    solution(n);
    return 0;
}
