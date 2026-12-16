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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* len = head;
        ListNode* curr = head;

        
        int length = 0;
        while(len){
            length++;
            len = len -> next;
        }

        if(length == 1){
            return nullptr;
        }

        int mid = length / 2 -1;
        //ListNode* cur = head;
        int l = 0;
        while(curr){
            if(l == mid){
                curr -> next = curr -> next -> next;
            }
            l++;
            curr = curr -> next;
        }return head;
        
    }
};