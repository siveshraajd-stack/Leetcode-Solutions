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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int count = 0;
    while (temp != nullptr) {
        count++;
        temp = temp->next; 
    }
    temp = head;    
    if(count - n == 0){
        return temp ->next;
    }
    if(count == 2 && n ==1 ){
        temp->next = NULL;
        return temp;
    }
    if(count == 1 && n == 1){
        return NULL;
    }
        int index = count - n-1;
        
        int x = 0;
        while(temp){
            if(x == index ){
                temp -> next = temp -> next -> next;
            }
            temp = temp -> next;
            x++;
        }
        delete temp;
        return head;
    }
};