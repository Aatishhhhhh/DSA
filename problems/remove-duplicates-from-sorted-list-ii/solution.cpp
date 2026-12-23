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
    ListNode* nextnode(int val, ListNode* currentNode){
        if(currentNode == NULL){
            return NULL;
        }
        else if(currentNode -> val == val){
            return nextnode(val, currentNode -> next);
        }
        else{
            return currentNode;
        }
    }
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL){
            return NULL;
        }
        ListNode* p = NULL, *c = head, *n = head -> next;
        if(c -> next == NULL){
            return head;
        }
        else{
            while(c -> next != NULL){
                if(p == NULL){
                    p = c;
                }
                if(c -> val == n -> val){
                    ListNode * nxtnode = nextnode(c -> val, n);
                    if(p -> val == c-> val){
                        delete c;
                        delete n;
                        head = nxtnode;
                        return deleteDuplicates(head);
                    }
                    else{
                        delete c;
                        delete n;
                        p -> next = nxtnode;
                        return deleteDuplicates(head);
                    }
                }
                else{
                    p = c;
                    c = n;
                    n = n -> next;
                }  
            }
        }
        return head;
    }
};