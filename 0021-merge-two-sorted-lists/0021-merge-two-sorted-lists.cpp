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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1==nullptr && list2==nullptr) return nullptr;
        ListNode*dummy = new ListNode(0);
        ListNode*n = dummy;
        // while(list1!=nullptr && list2!=nullptr){
        //     if(list1->val > list2->val){
        //         n->next = new ListNode(list2->val);
        //         list2=list2->next;
        //     }
        //     else{
        //         n->next = new ListNode(list1->val);
        //         list1=list1->next;
        //     }
        //     n = n->next;
        // }
        // while(list1!=nullptr){
        //     n->next = new ListNode(list1->val);
        //     list1=list1->next;
        //     n = n->next;
        // }
        // while(list2!=nullptr){
        //     n->next = new ListNode(list2->val);
        //     list2=list2->next;
        //     n = n->next;
        // }
        //OPTIMAL
        while(list1!=nullptr && list2!=nullptr){
            if(list1->val >=list2->val){
                n->next = list2;
                list2=list2->next;
            }
            else{
                n->next = list1;
                list1=list1->next;
            }
            n = n->next;
        }
        if(list1!=nullptr) n->next = list1;
        if(list2!=nullptr) n->next = list2;
        return dummy->next;
    }
};