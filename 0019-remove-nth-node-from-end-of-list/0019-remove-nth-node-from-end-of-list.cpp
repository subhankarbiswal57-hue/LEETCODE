class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp= head;
        int c=0;
        int count=1;
        while(temp!=NULL){
            c++;
            temp=temp->next;    
        }
        temp=head;
        if (n==c){
                head=head->next;
                return head;
            }
        while(temp!=NULL){
            if(count<c-n){
                temp=temp->next;
                count++;
            }
            else{
                temp->next=temp->next->next;
                break;
            }
        }
        return head;
    }
};