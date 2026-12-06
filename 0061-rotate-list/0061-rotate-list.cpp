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
private:
    ListNode* bruteForceApproach(ListNode* head, int k) {
        if(head == NULL || head->next == NULL || k==0){
            return head;
        }
        for(int i=0;i<k;i++){
            ListNode* curr=head;
            ListNode* prev=NULL;

            while(curr->next!=NULL){
                prev=curr;
                curr=curr->next;
            }
            prev->next=NULL;
            curr->next=head;
            head=curr;
        }
        return head;
    }
    ListNode* findNthNode(ListNode* temp, int k){
        int cnt=1;
        while(temp!=NULL){
            if(cnt==k){
                return temp;
            }
            cnt++;
            temp=temp->next;
        }
        return temp;
    }
    ListNode* optimalApproach(ListNode* head, int k) {
        if(head == NULL || head->next == NULL || k==0){
            return head;
        }
        ListNode* temp=head;
        int len=1;
        while(temp->next != NULL){
            temp=temp->next;
            len+=1;
        }
        if(k % len==0) return head;
        k=k% len;
        temp->next=head;
        ListNode* newLastNode = findNthNode(head,len-k);
        head=newLastNode->next;
        newLastNode->next=NULL;
        return head;
    }
public:
    ListNode* rotateRight(ListNode* head, int k) {
        // return bruteForceApproach(head,k); // Time Limit Exceeded
        return optimalApproach(head,k);
    }
};