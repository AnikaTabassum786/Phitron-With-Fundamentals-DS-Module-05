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

void print_linked_list(Node *head, int n)
{
  Node *tmp = head;

  int count = 0;
  while (tmp != NULL)
  {
    count++;
    tmp = tmp->next;
  }

  tmp=head;
  int pos1,pos2;
  
  if(count%2==0){
    pos1=count/2;
    pos2=(count/2) + 1;
  }
  else{
    pos1=count/2 +1;
   
  }

  int pos=1;
  while(tmp != NULL){
    if(pos==pos1){
     cout << tmp->val;
    }
    if(pos==pos2){
       cout << tmp->val;
    }
    tmp=tmp->next;
    pos++;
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

  print_linked_list(head, n);

  return 0;
}