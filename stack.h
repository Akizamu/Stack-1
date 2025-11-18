class Stack{

private:
int size = 0;
Node* top;

public:
Stack();
~Stack();
int pop();
void push(int);

};


int Stack::pop(){
Node* t = top;
int value = t -> get_value();
top = t - > get_next();
t = set_next(nullptr);
delete t;
size--;
}

Stack::~Stack(){
while (size!=0)
pop();
}


void Stack::push(int){
Node* new node = new Node(x);
if (size == 0){
top = new node;
size++
} else {
new node = set_next(top);
top = new node;
size++
}




Stack::Stack(){}