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
    bool hasCycle(ListNode* head)
    {
        unordered_set<ListNode*> uniqueNodes;
        ListNode* current = head;

        while(current != nullptr && current->next != nullptr)
        {
            if(uniqueNodes.contains(current))
            {
                // loop detected!
                return true;
            }
            else
            {
                uniqueNodes.insert(current);
                current = current->next;
            }
        }

        return false;
    }
};
