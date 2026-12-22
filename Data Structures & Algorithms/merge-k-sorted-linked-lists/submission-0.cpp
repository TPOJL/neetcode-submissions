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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto cmp = [](ListNode* a, ListNode* b){
            return a->val > b->val;
        };

        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> mval(cmp);
        for(ListNode* head : lists){
            if(head != nullptr){
                mval.push(head);
            }
        }

        ListNode dummy(0);
        ListNode* tail = &dummy;

        while(!mval.empty()){
            ListNode* node = mval.top();
            mval.pop();

            tail->next = node;
            tail = tail->next;
            if(node->next != nullptr) mval.push(node->next);

        }

        return dummy.next;
    }
};
