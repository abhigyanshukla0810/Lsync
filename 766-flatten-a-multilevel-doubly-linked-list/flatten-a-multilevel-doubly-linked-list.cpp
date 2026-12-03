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
    if(!head) return nullptr;
    Node* root = flatdll(head->child);
    head->child = nullptr;
    Node* right = head->next;
    if(right) right = flatdll(right);
    if(root)
    {   
        Node* tail = root;
        while(tail->next != nullptr) tail = tail->next;
        if(head->next)
        {
            head->next->prev = tail;
            tail->next = head->next;
            head->next = root;
            root->prev = head;
        }
        else
        {
            head->next = root;
            root->prev = head;
        }
    }
    return head;
}
    Node* flatten(Node* head) {
        head = flatdll(head);
        return head;

    }
};