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
    newNode->next = head;
    head = newNode;
}
void insertEnd(int x)
{
    Node *newNode = new Node();
    newNode->data = x;
    newNode->next = NULL;
    if (head == NULL)
    {
        head = newNode;
        return;
    }
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}
void deleteBeginning()
{
    if (head == NULL)
    {
        cout << "list is empty." << endl;
        return;
    }
    Node *temp = head;
    head = head->next;
    delete temp;
}
void deleteEnd()
{
    if (head == NULL)
    {
        cout << "list is empty." << endl;
        return;
    }
    if (head->next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }
    Node *temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
}
void display()
{
    if (head == NULL)
    {
        cout << "list is empty." << endl;
        return;
    }
    Node *temp = head;
    cout << "linked list: ";
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
int main()
{
    int n, x;
    cout << "no of elements: " << endl;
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