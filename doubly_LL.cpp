#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *prev;
    Node *next;
};
Node *head = NULL;
void insertBeginning(int x)
{
    Node *newNode = new Node();
    newNode->data = x;
    newNode->prev = NULL;
    newNode->next = head;
    if (head != NULL)
    {
        head->prev = newNode;
    }
    head = newNode;
}
void insertEnd(int x)
{
    Node *newNode = new Node();
    newNode->data = x;
    newNode->next = NULL;
    if (head == NULL)
    {
        newNode->prev = NULL;
        head = newNode;
        return;
    }
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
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
    if (head != NULL)
    {
        head->prev = NULL;
    }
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
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    delete temp;
}
void displayForward()
{
    if (head == NULL)
    {
        cout << "list is empty." << endl;
        return;
    }
    Node *temp = head;
    cout << "forward: ";
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
void displayBackward()
{
    if (head == NULL)
    {
        cout << "list is empty." << endl;
        return;
    }
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    cout << "Backward: ";
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->prev;
    }
    cout << "NULL" << endl;
}
int main()
{
    int n, x;
    cout << "no of elements: " << endl;
    cin >> n;
    cout << "Enter elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        insertEnd(x);
    }
    displayForward();
    displayBackward();
    cout << "\nafter inserting at beginning:" << endl;
    insertBeginning(5);
    displayForward();
    cout << "\nafter inserting at end:" << endl;
    insertEnd(40);
    displayForward();
    cout << "\nafter deleting from beginning:" << endl;
    deleteBeginning();
    displayForward();
    cout << "\nafter deleting from end:" << endl;
    deleteEnd();
    displayForward();
    return 0;
}