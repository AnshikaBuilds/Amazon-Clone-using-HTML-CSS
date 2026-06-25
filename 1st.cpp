#include <iostream>
using namespace std;

#define MAX 5

int stack[MAX];
int top = -1;

void push(int val) {
  if(top == MAX-1) {
    cout << "stack overflow" << endl;
  } else {
    top++;
    stack[top] = val;
    cout << val << " pushed int stack" << endl;
  }
}

void pop() {
  if(top == -1) {
    cout << "stack underflow" << endl;
  } else {
    cout << stack[top] << " popped from stack" << endl;
    top--;
  }
}

void peek() {
  if(top == -1) {
    cout << " stack is empty" << endl;
  } else {
    cout << "top element is: " << stack[top] << endl;
  }
}

int main () {
  push(1);
  push(2);
  push(3);
  push(4);

  peek();

  pop();
  pop();
  pop();
  pop();
  pop();
  
  peek();
}