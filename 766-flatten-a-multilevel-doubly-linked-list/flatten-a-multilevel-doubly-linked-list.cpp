/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
Node* flatdll(Node* head)
{
    if(!head) return NULL;
    Node* child = flatdll(head->child);
    head->child = nullptr;
    Node* right = flatdll(head->next);
    if(child)
    {
        Node* tail = child;
        while(tail->next) tail = tail->next;
        if(right)
        {
            tail->next = right;
            right->prev = tail;
        }
        head->next = child;
        child->prev = head;
    }
    return head;
    
}
    Node* flatten(Node* head) {
        head = flatdll(head);
        return head;

    }
};