// Reverse Linked List

#include <iostream>
using namespace std;

struct ListNode
{
    int data;
    ListNode* next;

    ListNode(int val)
    {
        data = val;
        next = NULL;
    }
};

ListNode* reverseLinkedList(ListNode* head)
{
    ListNode* prev = NULL;
    ListNode* current = head;

    while(current != NULL)
        {
            ListNode* temp = current->next;
            current->next = prev;
            prev = current;
            current = temp;
        }
    return prev;
}

int main() {

    ListNode* dummyNode = new ListNode(-1);
    ListNode* head = dummyNode;
    head->next = new ListNode(10);
    head->next->next = new ListNode(20);
    head->next->next->next = new ListNode(30);
    head->next->next->next->next = new ListNode(40);
    head->next->next->next->next->next = new ListNode(50);

    ListNode* reverse = reverseLinkedList(head->next);;

    while(reverse != NULL)
        {
            cout<<reverse->data<<endl;
            reverse = reverse->next;
        }
    return 0;
}