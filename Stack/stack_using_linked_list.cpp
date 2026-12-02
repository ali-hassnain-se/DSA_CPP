#include<iostream>
using namespace std;

class Node {
    public:
    int data;
    Node *next;

    // Constructor
    Node(int value) {
        data=value;
        next=NULL;
    }
};

class Stack {
    Node *top;
    int size;

    public:
    // Constructor
    Stack() {
        top=NULL;
        size=0;
    }

    // Push Opt
    void push(int value) {
        Node *temp=new Node(value);

        // when our Heap will be full then this statement will be useful
        if(temp==NULL) {
            cout<<"Stack Is Overflow"<<endl;
            return;
        }
        else {
            temp->next=top;
            top=temp;
            size++;
            cout<<"Pushed "<<value<<" Into The Stack"<<endl;
        }
    }

    // Pop Opt
    void pop() {
        if(top==NULL) {
            cout<<"Stack Is Underflow"<<endl;
            return;
        }
        else {
            Node *temp=top;
            cout<<"Popped "<<top->data<<" From The Stack"<<endl;
            top=top->next;
            delete temp;
            size--;
        }
    }

    // Peek Opt
    int peek() {
        if(top==NULL) {
            cout<<"Stack Is Empty"<<endl;
            return -1;
        }
        else
        return top->data;
    }

    // isEmpty Opt
    bool isEmpty() {
        if(top==NULL)
        return true;
        else
        return false;
    }

    // isSize Opt
    int isSize() {
        return size;
    }
};

int main()
{
    Stack s;
    s.push(6);
    s.push(16);
    s.push(62);
    s.push(86);
    s.pop();

    cout<<s.peek()<<endl;
    cout<<s.isSize()<<endl;
    cout<<s.isEmpty()<<endl;

    return 0;
}