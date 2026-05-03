#include "simple_dfs.hpp"

int main() {
    ds::Node* first = new ds::Node(2);
    ds::Node* second = new ds::Node(3);
    ds::Node* third = new ds::Node(4);
    ds::Node* fourth = new ds::Node(5);

    first->set_left(second);
    first->set_right(third);
    second->set_left(fourth);

    simple_dfs(first);
    for(auto el: timer_output){
        std::cout << el.first << " " << el.second << std::endl;
    }
    return 0;
}
