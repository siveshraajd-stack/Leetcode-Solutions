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
    ListNode* middleNode(ListNode* head) {
        ListNode* len = head;
        ListNode* curr = head;
        int length = 0;
        while(len){
            length++;
            len = len -> next;
        }
        int mid = length / 2;
        //ListNode* cur = head;
        int l = 0;
        while(curr){
            if(l == mid){
                head = curr;
            }
            l++;
            curr = curr -> next;
        }return head;
        
    }
};