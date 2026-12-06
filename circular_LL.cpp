#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *next;
};
Node *head = NULL;
void insertBeginning(int x)
{
    Node *newNode = new Node();
    newNode->data = x;
    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
        return;
    }
    Node *temp = head;
    while (temp->next != head)
    {
        temp = temp->next;
    }
    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}
void insertEnd(int x)
{
    Node *newNode = new Node();
    newNode->data = x;
    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
        return;
    }
    Node *temp = head;
    while (temp->next != head)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
}
void deleteBeginning()
{
    if (head == NULL)
    {
        cout << "list is empty." << endl;
        return;
    }
    if (head->next == head)
    {
        delete head;
        head = NULL;
        return;
    }
    Node *temp = head;
    Node *last = head;
    while (last->next != head)
    {
        last = last->next;
    }
    head = head->next;
    last->next = head;
    delete temp;
}
void deleteEnd()
{
    if (head == NULL)
    {
        cout << "list is empty." << endl;
        return;
    }
    if (head->next == head)
    {
        delete head;
        head = NULL;
        return;
    }
    Node *temp = head;
    while (temp->next->next != head)
    {
        temp = temp->next;
    }
    Node *last = temp->next;
    temp->next = head;
    delete last;
}
void display()
{
    if (head == NULL)
    {
        cout << "list is empty." << endl;
        return;
    }
    Node *temp = head;
    cout << "circular linked list: ";
    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << "HEAD" << endl;
}
int main()
{
    int n, x;
    cout << "no of elements:" << endl;
    cin >> n;
    cout << "enter elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        insertEnd(x);
    }
    display();
    cout << "\nafter inserting at beginning:" << endl;
    insertBeginning(5);
    display();
    cout << "\nafter inserting at end:" << endl;
    insertEnd(40);
    display();
    cout << "\nafter deleting from beginning:" << endl;
    deleteBeginning();
    display();
    cout << "\nafter deleting from end:" << endl;
    deleteEnd();
    display();
    return 0;
}