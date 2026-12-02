#include<iostream>
using namespace std;

class Stack {
    int *arr;
    int size;
    int top;

    public:

    // this flag is used to use negative numbers in stack
    bool flag;
    // Constructor
    Stack(int s) {
        size=s;
        top=-1;
        arr=new int[s];
        flag=1;
    }

    // Push Operation
    void push(int value) {
        if(top==size-1) {
            cout<<"Stack Is Overflow"<<endl;
            return;
        }
        else {
            top++;
            arr[top]=value;
            cout<<"Pushed "<<value<<" into the stack"<<endl;
            flag=0;
        }
    }

    // Pop Operation
    void pop() {
        if(top==-1) {
            cout<<"Stack Is Underflow"<<endl;
        }
        else {
            cout<<"Popped "<<arr[top]<<" from the stack"<<endl;
            top--;
            if(top==-1)
            flag=1;
        }
    }

    // Peek Operation
    int peek() {
        if(top==-1) {
            cout<<"Stack Is Empty"<<endl;
            return -1;
        }
        else {
            return arr[top];
        }
    }

    // isEmpty Operation
    bool isEmpty() {
        if(top==-1) {
            return true;
        }

        else {
            return false;
        }
    }

    // isSize Operation
    int isSize() {
        return top+1;
    }

};

int main()
{
    Stack s(5);

    // s.push(-1);

    int value=s.peek();
    if(s.flag==0)
    cout<<value<<endl;
    

    return 0;
}