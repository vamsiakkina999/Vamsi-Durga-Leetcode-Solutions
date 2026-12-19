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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int l1 = 0, l2 = 0;
        ListNode* t1 = headA;
        ListNode* t2 = headB;

        while(t1 != NULL) {
            t1 = t1->next;
            l1++;
        }
        while(t2 != NULL) {
            t2 = t2->next;
            l2++;
        }
        ListNode* p1 = headA;
        ListNode* p2 = headB;

        if(l1 < l2) {
            ListNode* t = p1;
            p1 = p2;
            p2 = t;

            swap(l1, l2);
        }

        for(int i = 0; i < abs(l2 - l1); i++) {
            p1 = p1->next;
        }

        while(p1 != p2 && p1 != NULL && p2 != NULL) {
            p1 = p1->next;
            p2 = p2->next;
        }

        if(p1 != NULL) {
            return p1;
        }

        return NULL;
    }
};