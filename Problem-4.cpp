#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void print_linked_list(Node *head)
{
    Node *tmp = head;
    int flag = 1; //true

    while (tmp != NULL && tmp->next!=NULL)
    {
        if (tmp->val > tmp->next->val)
        {
            flag = 0;
        }

        tmp = tmp->next;
    }

    if (flag == 1)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}

int main()
{

    int n;
    cin >> n;

    Node *head = NULL;
    Node *tmp = NULL;

    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;

        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = newNode;
            tmp = newNode;
        }
        else
        {
            tmp->next = newNode;
            tmp = newNode;
        }
    }

    print_linked_list(head);

    return 0;
}