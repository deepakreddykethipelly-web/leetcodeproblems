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
ListNode* mergetwolists(ListNode* l1,ListNode* l2){
    ListNode dummy(0);
    ListNode* tail=&dummy;
    while(l1&&l2){
        if(l1->val<=l2->val)
        {
            tail->next=l1;
            l1=l1->next;
        }
        else{
            tail->next=l2;
            l2=l2->next;
        }
        tail=tail->next;
    }

    tail->next=l1?l1:l2;
    return dummy.next;
}
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty())return nullptr;
        ListNode* ans=lists[0];
        for(int i=1;i<static_cast<int>(lists.size());i++){
            ans=mergetwolists(ans,lists[i]);
        }
        return ans;
    }
};