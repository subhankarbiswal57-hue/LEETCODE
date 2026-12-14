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
    int pairSum(ListNode* head) {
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
        
        int max=0,sum=0;
        while(head!=NULL&&prev!=NULL){
            sum=head->val+prev->val;
            head=head->next;
            prev=prev->next;
            if(sum>max){
                max=sum;
            }
        }
        return max;
    }
};