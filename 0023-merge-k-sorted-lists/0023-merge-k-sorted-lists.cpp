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
    ListNode* merge2List(ListNode* l1, ListNode* l2){
        ListNode* head = new ListNode(-1);
        ListNode* temp = head;
        while(l1 && l2){
            if(l1->val<l2->val){
                temp->next = l1;
                temp = temp->next;
                l1 = l1->next;
            }
            else{
                temp->next = l2;
                temp = temp->next;
                l2 = l2->next;
            }
        }
        while(l1){
            temp->next = l1;
            temp = temp->next;
            l1 = l1->next;
        }
        while(l2){
            temp->next = l2;
            temp = temp->next;
            l2 = l2->next;
        }
        return head->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* newHead = new ListNode(-1);
        int n = lists.size();
        if(lists.size()==0){
            return nullptr;
        }

        if(lists.size()==1){
            return lists[0];
        }

        newHead = lists[0];

        for(int i = 1; i<n; i++){
            newHead = merge2List(newHead,lists[i]);
        }
        return newHead;
    }
};