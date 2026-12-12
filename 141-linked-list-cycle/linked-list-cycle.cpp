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
    bool hasCycle(ListNode *head) {
        unordered_set<ListNode*> memoryloc;
        ListNode* temp=head;
        while(temp!=nullptr)
        {
            if(memoryloc.find(temp)!=memoryloc.end())
            {
                return true;
            }
            memoryloc.insert(temp);
            temp=temp->next;
        }
return false;
    }
};