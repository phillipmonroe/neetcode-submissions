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

class Solution
{
public:
    ListNode* reverseList(ListNode* head)
    {
        stack<ListNode*> s;

        ListNode* current = head;

        while(current != nullptr)
        {
            s.push(current);
            current = current->next;
        }

        ListNode* ret = s.empty() ? nullptr : s.top();

        while(!s.empty())
        {
            current = s.top();
            s.pop();

            current->next = s.empty() ? nullptr : s.top();
        }

        return ret;
    }
};
