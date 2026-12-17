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
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next) 
        return head;
        ListNode* ans=head->next;
        ListNode* prv=head;
        ListNode* cur=head->next;
        ListNode* ext=NULL;
        while(prv && cur)
        {
            ListNode* nw=cur->next;
            cur->next=prv;
            prv->next=nw;
            if(ext)
            ext->next=cur;
            ext=prv;
            prv=nw;
            if(prv)
            cur=prv->next;
            else
            cur=NULL;
        }
        return ans;
    }
};