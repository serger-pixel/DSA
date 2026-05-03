#include "binary_tree.hpp"
#include <iostream>
#include <map>

int t = 0;

std::map<ds::Node*, int> timer_input;
std::map<ds::Node*, int> timer_output;

void simple_dfs(ds::Node* node){
    timer_input[node] = t++;
    if (!node){
        return;
    }
    node->set_is_check(true);
    std::cout << "Вершина со значеничем: " << node->get_value() << std::endl; 
    simple_dfs(node->get_left());
    simple_dfs(node->get_right());
    timer_output[node] = t;
}