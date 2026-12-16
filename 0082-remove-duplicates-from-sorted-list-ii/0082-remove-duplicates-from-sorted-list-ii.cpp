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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0);
        dummy.next = head ;
        ListNode* curr = head ;
        ListNode* prev1 = &dummy;
        ListNode* prev2 = nullptr ;
        while (curr){
            prev2 = curr->next ;
            if (prev2 && curr->val == prev2->val){
                while(curr->next && curr->val == curr->next->val){
                    curr=curr->next ;
                }
                prev1->next = curr->next ;
                curr = curr->next ;
            }else{
                prev1 = curr ;
                curr=curr->next ;
            }
        }
        return dummy.next ;
    }
};