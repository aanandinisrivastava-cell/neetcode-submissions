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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {         
        ListNode* ans=nullptr;
        ListNode* ans1=ans;
        ListNode* a1=list1;
        ListNode* a2=list2;
        while (a1!=nullptr and a2!=nullptr){
            if (a1->val<a2->val){
                if (ans==nullptr){
                    ans=new ListNode(a1->val);
                    ans1=ans;
                    a1=a1->next;
                }
                else{
                    ans->next=new ListNode(a1->val);
                    a1=a1->next;
                    ans=ans->next;
                }
            }
            else{
                if (ans==nullptr){
                    ans=new ListNode(a2->val);
                    ans1=ans;
                    a2=a2->next;
                }
                else{
                    ans->next=new ListNode(a2->val); 
                    a2=a2->next;
                    ans=ans->next;
                }

            }
        }
        while(a1!=nullptr){
if (ans==nullptr){
                    ans=new ListNode(a1->val);
                    ans1=ans;
                    a1=a1->next;
                }
                else{

                    ans->next=new ListNode(a1->val);
                    a1=a1->next;
                    ans=ans->next;}

        }
        while(a2!=nullptr){
        if (ans==nullptr){
                    ans=new ListNode(a2->val);
                    ans1=ans;
                    a2=a2->next;
                }
                else{
                    ans->next=new ListNode(a2->val);
                    a2=a2->next;
                    ans=ans->next;}

        }
        return ans1;
        
    }
};
