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
    ListNode* reverseList(ListNode* head) {
        ListNode* ans=nullptr;
        ListNode* a=head;
        ListNode* b=nullptr;
        while (a!=nullptr){
            b=ans;
            ans=new ListNode(a->val);
            a=a->next;
            ans->next=b;

        }
        return ans;
        
    }
};
