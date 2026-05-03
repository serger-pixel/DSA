namespace ds{

    class Node{

    private:
        int _value;
        bool _is_check;
        Node *_left;
        Node *_right;
    public:


    private:

    public:
        Node(int value){
            _value = value;
            _left = nullptr;
            _right = nullptr;
            _is_check = false;
        }

        int get_value(){
            return _value;
        }

        void set_value(int value){
            _value = value;
        }

        void set_left(Node *left){
            _left = left;
        }

        Node* get_left(){
            return _left;
        }

        void set_right(Node *right){
            _right = right;
        }

        Node* get_right(){
            return _right; 
        }

        void set_is_check(bool is_check){
            _is_check = is_check;
        }

        bool get_is_check(){
            return _is_check;
        }

    };

}