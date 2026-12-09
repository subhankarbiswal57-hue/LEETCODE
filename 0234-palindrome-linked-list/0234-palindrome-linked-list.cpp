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
    bool isPalindrome(ListNode* head) {
        ListNode *fast=head;
        ListNode *slow =head;
        while(fast!=NULL&& fast->next!=NULL){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode *prev, *cur,*nxt;
        cur=slow;
        prev=NULL;
        while(cur!=NULL){
            nxt=cur->next;
            cur->next=prev;
            prev=cur;
            cur=nxt;
        }
        int c=0;
        ListNode *temp=head;
        while(temp!=NULL&&prev!=NULL){
            if(temp->val!=prev->val){
                c++;
            }
            temp=temp->next;
            prev=prev->next;
        }
        if(c==0)
        return true;
        else
        return false;
    }
};
