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
    vector<int> reorder;
    ListNode* p1=head;
    ListNode* p2=node;
    for(int index=0;index<n;index++)
    {
        if(index%2==0){
            reorder.push_back(p1->val);
            p1=p1->next;
        }
        else{
            reorder.push_back(p2->val);
            p2=p2->next;
        }
    }
    curr=head;
    for(int i=0;i<n;i++)
    {
        curr->val=reorder[i];
        curr=curr->next;
    }
    }
};