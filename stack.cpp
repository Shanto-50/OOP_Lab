#include <bits/stdc++.h>
using namespace std;
#define MAX 100
class Stack
{
    int arr[MAX];
    int top;

public:
    Stack()
    {
        top = -1;
    }
    void push(int x)
    {
        if (top == MAX - 1)
        {
            cout << "stack overflow." << endl;
            return;
        }
        top++;
        arr[top] = x;
        cout << x << " pushed." << endl;
    }
    void pop()
    {
        if (top == -1)
        {
            cout << "stack underflow." << endl;
            return;
        }
        cout << arr[top] << " popped" << endl;
        top--;
    }
    void peek()
    {
        if (top == -1)
        {
            cout << "stack is empty." << endl;
            return;
        }
        cout << "top element: " << arr[top] << endl;
    }
    void display()
    {
        if (top == -1)
        {
            cout << "stack is empty" << endl;
            return;
        }
        cout << "stack elements: ";
        for (int i = top; i >= 0; i--)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main()
{
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.peek();
    s.pop();
    s.display();
    return 0;
}