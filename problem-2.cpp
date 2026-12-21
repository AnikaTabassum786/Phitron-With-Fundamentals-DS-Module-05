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

void check_duplicate(Node *head)
{

    int freq[101] = {0};

    Node *tmp = head;
    int flag = 0;

    while (tmp != NULL)
    {
        freq[tmp->val]++;
        if (freq[tmp->val] > 1)
        {
            flag = 1;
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

    check_duplicate(head);

    return 0;
}