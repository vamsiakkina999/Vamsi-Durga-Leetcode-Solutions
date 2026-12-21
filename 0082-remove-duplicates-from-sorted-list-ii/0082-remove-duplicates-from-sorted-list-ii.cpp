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
        if(!head)return head;
        ListNode* dh=new ListNode(-1);
        dh->next=head;
        ListNode* prev=dh;
        ListNode* curr=head;
        while(curr){
            bool isdup=false;
        while(curr->next && curr->val == curr->next->val){
                isdup=true;
                curr=curr->next;
            }
            if(isdup)
            {
                prev->next=curr->next;
            }
            else
            {
                prev=prev->next;
            }
            curr=curr->next;
        }
        return dh->next;
    }
};