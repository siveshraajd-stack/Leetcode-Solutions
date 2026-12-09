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
        int sum = 0;
        //int index = 0;
        ListNode* temp = head;
        vector<int> store;
        
        while(temp != NULL){
            int x = temp -> val;
            store.push_back(x);
            temp = temp -> next;
        }
        int n = store.size();
        for(int i = 0 ;i <= (n/2) -1; i++){
            int x = store[i] + store[n-1-i];
            sum = max(sum, x);
        }return sum;
        
    }
};