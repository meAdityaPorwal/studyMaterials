#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct Node
{
  int data;
  Node* prev;
  Node* next;

  Node(int value)
  {
    data = value;
    next = NULL;
    prev = NULL;
  }
};

Node* insertAtEnd(Node* tail, int data)
{
  Node* newNode = new Node(data);
  tail->next = newNode;
  newNode->prev = tail;
  return newNode;
}

Node* reverseLinkedList(Node* head)
{
  Node* prevNode = NULL;
  Node* current = head;

  while(current != NULL)
    {
      Node* temp = current->next;
      current->next = prevNode;
      current->prev = temp;
      prevNode = current;
      current = temp;
    }
  return prevNode;
}

int main()
{
  Node* head = new Node(10);
  Node* tail = head;
  tail = insertAtEnd(tail, 20);
  tail = insertAtEnd(tail, 30);
  tail = insertAtEnd(tail, 40);
  tail = insertAtEnd(tail, 50);

  head = reverseLinkedList(head);

  Node* current = head;
  Node* last = NULL;
  
  cout<<"Forward: ";
  while(current != NULL)
    {
      cout<<current->data<<" ";
      last = current;
      current = current->next;
    }

  cout<<"\n Backword: ";
  current = last;
  while(current != NULL)
    {
      cout<<current->data<<" ";
      current = current->prev;
    }

  // Free Memory
  while(head != NULL)
    {
      Node* temp = head;
      head = head->next;
      delete temp;
    }
  return 0;
}
