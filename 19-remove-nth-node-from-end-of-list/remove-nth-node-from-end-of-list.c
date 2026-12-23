/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    int len=0;
    struct ListNode* temp = head;

    while(temp != NULL){
        len++;
        temp = temp->next;
    }
    if(n == len){
        return head->next;
    }

    temp = head; 
    for(int i = 1; i < len - n; i++){
        temp = temp->next; 
    }

    temp->next = temp->next->next; 
    return head;
}