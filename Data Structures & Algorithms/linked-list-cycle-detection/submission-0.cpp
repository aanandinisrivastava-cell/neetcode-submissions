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
    bool hasCycle(ListNode* head) {
        ListNode* a=head;
        ListNode* b=head;
        if (a==nullptr or a->next==nullptr){return false;}
        a=a->next;
        b=b->next->next;
        while (a!=nullptr and b!=nullptr and b->next!=nullptr){
            if(a==b){return true;}
            a=a->next;
            b=b->next->next;
        }
        return false;
    }
};
