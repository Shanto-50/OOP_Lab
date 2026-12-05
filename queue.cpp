#include <bits/stdc++.h>
using namespace std;
#define MAX 100
class Queue
{
    int arr[MAX];
    int front, rear;

public:
    Queue()
    {
        front = -1;
        rear = -1;
    }
    void enqueue(int x)
    {
        if (rear == MAX - 1)
        {
            cout << "queue overflow." << endl;
            return;
        }
        if (front == -1)
        {
            front = 0;
        }
        rear++;
        arr[rear] = x;
        cout << x << " inserted." << endl;
    }
    void dequeue()
    {
        if (front == -1 || front > rear)
        {
            cout << "queue underflow." << endl;
            return;
        }
        cout << arr[front] << " removed from queue" << endl;
        front++;
        if (front > rear)
        {
            front = rear = -1;
        }
    }
    void peek()
    {
        if (front == -1)
        {
            cout << "queue is empty." << endl;
            return;
        }
        cout << "front element: " << arr[front] << endl;
    }
    void display()
    {
        if (front == -1)
        {
            cout << "queue is empty." << endl;
            return;
        }
        cout << "queue elements: ";
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main()
{
    Queue q;
    int n, x;
    cout << "number of elements: " << endl;
    cin >> n;
    cout << "Enter elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        q.enqueue(x);
    }
    q.display();
    q.peek();
    q.dequeue();
    q.display();
    return 0;
}