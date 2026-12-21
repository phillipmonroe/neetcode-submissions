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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2)
    {
        ListNode* ret = nullptr;
        ListNode* current = nullptr;
        ListNode* head1 = list1;
        ListNode* head2 = list2;

        while(head1 != nullptr || head2 != nullptr)
        {
            if(head1 == nullptr)
            {
                if(current != nullptr)
                {
                    current->next = head2;
                }

                current = head2;
                head2 = nullptr;
            }
            else if (head2 == nullptr)
            {
                if(current != nullptr)
                {
                    current->next = head1;
                }

                current = head1;
                head1 = nullptr;
            }
            else
            {
                if(head1->val <= head2->val)
                {
                    if(current != nullptr)
                    {
                        current->next = head1;
                    }
                    
                    current = head1;
                    head1 = head1->next;
                }
                else
                {
                    if(current != nullptr)
                    {
                        current->next = head2;
                    }
                    
                    current = head2;
                    head2 = head2->next;
                }
            }

            if(ret == nullptr)
            {
                ret = current;
            }
        }

        return ret;
    }
};
