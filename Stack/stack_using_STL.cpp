#include<iostream>
#include<stack>
using namespace std;

int main() {
    stack<int> s;

    // to insert values
    s.push(6);
    s.push(16);
    s.push(56);

    // to check size of stack
    cout<<s.size()<<endl;

    // to find peek / top element of stack
    cout<<s.top()<<endl;

    // to delete element for stack
    s.pop();

    /*
    to check if stack is empty or not, it returns 0 if not
    empty otherwise return 1
    */
    cout<<s.empty()<<endl;

    return 0;
}