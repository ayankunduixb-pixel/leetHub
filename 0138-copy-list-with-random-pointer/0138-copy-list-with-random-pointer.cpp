/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    // Node* copyRandomList(Node* head) {
    //     unordered_map<Node*,Node*> mpp;
    //     Node* temp=head;
    //     while(temp != NULL){
    //         Node* newNode = new Node(temp->val);
    //         mpp[temp] = newNode;
    //         temp=temp->next;
    //     }
    //     temp=head;
    //     while(temp != NULL){
    //         Node* copyNode = mpp[temp];
    //         copyNode->next = mpp[temp->next];
    //         copyNode->random = mpp[temp->random];
    //         temp=temp->next;
    //     }
    //     return mpp[head];
    // }
    Node* bruteForceApproach(Node* head) {
        if(head == NULL) return NULL;
        unordered_map<Node*,Node*> mpp;
        Node* curr = head;
        Node* prev = NULL;
        Node* newHead = NULL;
        while(curr != NULL){
            Node* temp = new Node(curr->val);
            mpp[curr] = temp;
            if(newHead == NULL){
                newHead = temp;
                prev = newHead;
            }
            else{
                prev->next = temp;
                prev=temp;
            }
            curr = curr->next;
        }
        // Fill random Pointers
        curr = head;
        Node* newCurr = newHead;
        while(curr != NULL){
            if(curr->random ==NULL){
                newCurr->random = NULL;
            }
            else{
                newCurr->random = mpp[curr->random];
            }
            curr=curr->next;
            newCurr=newCurr->next;
        }
        return newHead;
    }
    Node* optimalApproach(Node* head) {
        if(head == NULL) return NULL;
        Node* curr = head;
        // 1. Insert the copy nodes in between original linked list
        while(curr != NULL){
            Node* currNext = curr->next;
            curr->next = new Node (curr->val);
            curr->next->next = currNext;
            curr = currNext;
        }
        // 2. Deep copy of random pointers
        curr = head;
        while(curr && curr->next){
            if(curr->random == NULL){
                curr->next->random = NULL;
            }
            else{
                curr->next->random = curr->random->next;
            }
            curr=curr->next->next;
        }
        // 3. Separate the linked list
        Node* newHead = head->next;
        Node* newCurr = newHead;
        curr = head;
        while(curr && newCurr){
            curr->next = curr->next == NULL ? NULL: curr->next->next;
            newCurr->next = newCurr->next ==NULL ? NULL: newCurr->next->next;
            curr = curr->next;
            newCurr = newCurr->next;
        }
        return newHead;
    }
    Node* copyRandomList(Node* head) {
        // return bruteForceApproach(head);
        return optimalApproach(head);
    }
};