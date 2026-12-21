/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
Node* clone(Node* head)
{
    if(head == NULL)
        return NULL;

    Node* newHead = new Node(head->val);

    Node* l = newHead;
    Node* dum = head->next;

    while(dum != NULL)
    {
        l->next = new Node(dum->val);
        l = l->next;
        dum = dum->next;
    }

    return newHead;
}
    Node* copyRandomList(Node* head) {
        Node* ll_new=clone(head);
        unordered_map<Node*,Node*>hm;
        Node* p1=head;
        Node* p2=ll_new;
        while(p1!=NULL)
        {
            hm[p1]=p2;
            p1=p1->next;
            p2=p2->next;
        }
        p1=head;
        p2=ll_new;
        while(p1!=NULL)
        {
            p2->random=hm[p1->random];
            p1=p1->next;
            p2=p2->next;
        }
        return ll_new;
    }
};