#include <iostream>
#include <bits/stdc++.h>
// #include <unordered_map>
using namespace std;

struct Node
{
  int data;
  Node* next;
  Node(int value)
  {
    data = value;
    next = NULL;
  }
};

Node* intersectionPoint(Node* list1, Node* list2)
{
  if(list1 == NULL)
  {
    return list2;
  }
  if(list2 == NULL)
  {
    return list1;
  }

  unordered_map<Node*, int> umap;
  while(list1 != NULL)
    {
      umap[list1] = 1;
      list1 = list1->next;
    }

  while(list2 != NULL)
    {
      if(umap.find(list2) != umap.end())
      {
        return list2;
      }
      umap[list2] = 1;
      list2 = list2->next;
    }
  
  return NULL;
}

int main()
{

  Node* list1 = new Node(10);
  list1->next = new Node(20);
  list1->next->next = new Node(30);
  list1->next->next->next = new Node(40);
  list1->next->next->next->next = new Node(50);

  Node* list2 = new Node(60);
  list2->next = new Node(70);
  list2->next->next = list1->next->next;

  Node* point = intersectionPoint(list1, list2);
  cout<<"Middle of the Linked List: "<<point->data<<endl;
  return 0;
}