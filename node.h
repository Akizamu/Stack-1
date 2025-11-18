class Node{

private :
    int data;
    node* nextPtr;

public:
    Node(int d);
    ~Node();
void set_next(Node*);
Node* get_next();
int get_value();
};

Node :: Node(int d){
data = d;
nextPtr = nullptr;
}

Node :: ~Node(){
cout << "Deleting "<<data<<endl;
}

void Node:: set_next(Node* t){

    nextPtr = t;

}

Node* Node:: get_next(){
return nextPtr;
}

int Node::get_value(){


    return data;
}