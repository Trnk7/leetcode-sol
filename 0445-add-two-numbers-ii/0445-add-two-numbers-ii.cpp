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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode * curr_l1 = l1;
        ListNode * curr_l2 = l2;
        
        ListNode* temp1 = nullptr;
        ListNode* temp2 = nullptr;

        while(curr_l1||curr_l2){
            if(curr_l1){
                ListNode* n= curr_l1->next;
                curr_l1->next = temp1;
                temp1 = curr_l1;
                curr_l1=n;
            }
            if(curr_l2){
                ListNode* n= curr_l2->next;
                curr_l2->next = temp2;
                temp2 = curr_l2;
                curr_l2=n;
            }
        }
        int sum = 0;
        int carry = 0;
        ListNode* ans =new ListNode(0);
        curr_l1 = temp1;
        curr_l2 = temp2;
        temp2 = nullptr;
    
        while (curr_l1&&curr_l2){
            sum = curr_l1->val + curr_l2->val+carry;
            
            if(sum>9){
                carry=1;
                sum = sum-10;
            }else{
                carry =0;
            }
            ListNode* node = new ListNode(sum,temp2);
            temp2=node;
            curr_l1 = curr_l1->next;
            curr_l2 = curr_l2->next;

        }
        while(curr_l1){
            sum = curr_l1->val + carry;
            if(sum>9){
                carry=1;
                sum = sum-10;
            }else{
                carry =0;
            }
            ListNode* node = new ListNode(sum,temp2);
            temp2=node;
            curr_l1 = curr_l1->next;
        }
        while(curr_l2){
            sum = curr_l2->val + carry;
            if(sum>9){
                carry=1;
                sum = sum-10;
            }else{
                carry =0;
            }
            ListNode* node = new ListNode(sum,temp2);
            temp2 = node;
            curr_l2 = curr_l2->next;
        }
        if(carry){
            return new ListNode(1,temp2);
        }
        
        
        return temp2;
        

    }
};