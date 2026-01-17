#include <iostream>
using namespace std;

// Linke List: Linear data structure.
// connected by nodes
// Dynamic memory

/*
[100]       [200]       [150]
data1       data2       data3
ptr->200    ptr->150    NULL
*/
// Node -> data | next node*

// Head ptr -> 1st element of list

// implementation of LL
class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class List
{
    Node *head;
    Node *tail;

public:
    // Constructor
    List()
    {
        head = tail = NULL;
    }

    // Insert at front
    void push_front(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
    }

    // Insert at back
    void push_back(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Inseert in middle
    void insert(int val, int pos)
    {
        if (pos == 0)
        {
            push_front(val);
            return;
        }
        if (pos < 0)
        {
            cout << "Invalid position!" << endl;
            return;
        }
        Node *temp = head;
        for (int i = 0; i < pos - 1; i++)
        {
            temp = temp->next;
        }
        Node *newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    // Delete from front
    void pop_front()
    {
        if (head == NULL)
        {
            cout << "Empty list!" << endl;
            return;
        }

        Node *temp = head;
        head = head->next;
        delete temp;

        // If list becomes empty
        if (head == NULL)
            tail = NULL;
    }

    // Delete from back
    void pop_back()
    {
        if (head == NULL)
        {
            cout << "Empty list!" << endl;
            return;
        }

        // If only one node
        if (head == tail)
        {
            delete head;
            head = tail = NULL;
            return;
        }

        Node *temp = head;
        while (temp->next != tail)
        {
            temp = temp->next;
        }

        delete tail;
        tail = temp;
        tail->next = NULL;
    }

    // Search in LL
    int search(int key)
    {
        Node *temp = head;
        int idx = 0;
        while (temp != NULL)
        {
            if (temp->data == key)
            {
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    }

    // Print Linked List
    void printLL()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Destructor (important!)
    ~List()
    {
        while (head != NULL)
        {
            pop_front();
        }
    }
};

/*
LL functions :
push_front(), push_back(), pop_front, pop_back
*/

int main()
{
    List ls;
    ls.push_front(1);
    ls.push_front(2);
    ls.push_front(4);

    ls.printLL();
    ls.insert(6, 1);
    ls.printLL();
    cout << ls.search(2);
    return 0;
}