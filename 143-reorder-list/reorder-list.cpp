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
    void reorderList(ListNode* head) {
    if(!head||!head->next) return;
    int n=0;
    ListNode* curr=head;
    ListNode* node=nullptr;
    while(curr!=nullptr)
    {
        ListNode* nnode=new ListNode(curr->val);
        nnode->next=node;
        node=nnode;
        curr=curr->next;
        n++;
    }
    curr=head;
    ListNode* p1=head->next;
    ListNode* p2=node;
    for(int index=1;index<n;index++)
    {
        if(index%2==0){
            curr->next=p1;
            p1=p1->next;
            curr=curr->next;
        }
        else{
            curr->next=p2;
            p2=p2->next;
            curr=curr->next;
        }
    }
    curr->next=nullptr;
    }
};