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
        ListNode * slow = head;
        ListNode * fast = head;
        while(fast!= NULL && fast->next!=NULL){
           slow = slow->next;
           fast = fast->next->next;
        }
        if(fast!=NULL){
            slow = slow->next;
        }

        ListNode * prev = nullptr;
       ListNode * next = nullptr;
       while(slow!=NULL){
        next = slow->next;
        slow->next = prev;
        prev = slow;
        slow = next;
       }
       ListNode * curr = head;
       while(prev != NULL){
        if(prev->val != curr->val){
            return false;
        }
        prev = prev->next;
        curr=curr->next;
       }
       return true;
    }
};