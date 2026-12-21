/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        if(head==NULL)
        return NULL;
        ListNode* l=head;
        unordered_set<ListNode*>s;
        while(l!=NULL)
        {
            if(s.find(l)!=s.end())
            return l;
            s.insert(l);
            l=l->next;
        }
        return NULL;
    }
};