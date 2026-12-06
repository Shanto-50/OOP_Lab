#include <iostream>
using namespace std;
#define MAX 5
class CircularQueue
{
    int arr[MAX];
    int front, rear;

public:
    CircularQueue()
    {
        front = -1;
        rear = -1;
    }
    void enqueue(int x)
    {
        if ((rear + 1) % MAX == front)
        {
            cout << "Queue Overflow!" << endl;
            return;
        }
        if (front == -1)
        {
            front = 0;
        }
        rear = (rear + 1) % MAX;
        arr[rear] = x;
        cout << x << " inserted" << endl;
    }
    void dequeue()
    {
        if (front == -1)
        {
            cout << "queue underflow." << endl;
            return;
        }
        cout << arr[front] << " removed" << endl;
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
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
            cout << "Queue is Empty!" << endl;
            return;
        }
        cout << "queue elements: ";
        int i = front;
        while (true)
        {
            cout << arr[i] << " ";
            if (i == rear)
            {
                break;
            }
            i = (i + 1) % MAX;
        }
        cout << endl;
    }
};
int main()
{
    CircularQueue q;
    int n, x;
    cout << "no of elements: " << endl;
    cin >> n;
    cout << "enter elements: " << endl;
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