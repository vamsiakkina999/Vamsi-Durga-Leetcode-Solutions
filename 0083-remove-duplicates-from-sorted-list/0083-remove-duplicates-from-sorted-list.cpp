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
        ListNode* dh=new ListNode(-101);
        ListNode* ptr=dh;
        while(head!=NULL){
            if(ptr->val!=head->val)
            {
                ptr->next=head;
                ptr=ptr->next;
            }
            head=head->next;
        }
        ptr->next=NULL;
        return dh->next;
    }
};