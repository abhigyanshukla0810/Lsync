/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
ListNode* rev(ListNode* head)
{
    ListNode* p = nullptr;
    ListNode* q = nullptr;
    ListNode* r = head;
    while(r != nullptr)
    {
        p = q;
        q = r;
        r = r->next;
        q->next = p;
    }
    return q;

}
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(left == right || head->next == nullptr) return head;
        ListNode* a = head;
        ListNode* c = head;
        ListNode* d = head;
        ListNode* b = head;
        ListNode* s = head;
        int n = 0;
        while(s != nullptr)
        {
            s = s->next;
            n++;
        }
        if(left == 1 && right == n) return rev(head);
        if(left == 1)
        {
            right--;
            while(right--)
            {
                c = c->next;
            }
            d = c->next;
            c->next = nullptr;
            head = rev(head);
            s = head;
            while(s->next != nullptr) s =s->next;
            s->next = d;
            return head;
        }
        if(right == n)
        {
            left -= 2;
            
            while(left>0)
            {
                left--;
                a = a->next;
            }
            b = a->next;
            a->next = nullptr;
            b = rev(b);
            a->next = b;
            return head;

        }
        left -= 2;
        while(left>0)
        {
            left--;
            a = a->next;
        }
        right--;
        while(right>0)
        {
            right--;
            c = c->next;
        }
        b = a->next;
        a->next = nullptr;
        d = c->next;
        c->next = nullptr;
        b = rev(b);
        a->next = b;
        while(a->next != nullptr) a = a->next;
        a->next = d;
        return head;


    }
};