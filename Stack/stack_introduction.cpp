/*
NOTE: 
This is a theory file, to see the actual code of stack
you can check other files.

Stack is a linear data structure in which insertion and
deletion only allowed at the end(called the top of stack).
it follows LIFO(Last In First Out) order

Definition: when we define a stack as an abstract data type
then we are only interested in know the stack operation from
user POV(Point Of View), it simply means we not interested
in knowing the details, we only interested in what type of
operation we can perform.

Operations:
1. Push: it means inserting data
2. Pop: it means deleting data
3. Top/Peek: it is used to access top element of stack
4. Size: it used to check the stack size
5. Empty: to check that if stack is empty or not, if empty 
return 1 otherwise return 0, when Top=-1 it means stack is
empty.

Methods to use Stack:
1. using Array: it stores data in contiguous way
2. using Linked List: it stores data on different/random locations

Stack Overflow: when we insert values even stack is full, this
situation will be called stack overflow.

Stack Underflow: when stack is empty and we want to delete
element, its called stack underflow.
*/