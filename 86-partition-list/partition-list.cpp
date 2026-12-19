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
    ListNode* partition(ListNode* head, int x) {

       ListNode* lessDummy = new ListNode(-1);
       ListNode* greaterDummy = new ListNode(-1);
       ListNode* less = lessDummy;
       ListNode* greater = greaterDummy;
       ListNode* temp = head;

        while(temp != nullptr){

            if(temp->val < x){

                less->next = temp;
                less = less->next;
            }

            else{

            greater->next = temp;
            greater = greater->next;

            }

            temp = temp->next;
        }

        greater->next = nullptr;
        less->next = greaterDummy->next;

        ListNode* newHead = lessDummy->next;

        delete lessDummy;
        delete greaterDummy;

        return newHead;
        
    }
};