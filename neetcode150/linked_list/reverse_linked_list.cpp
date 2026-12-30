#include <iostream>

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution
{
public:
    ListNode *reverseList(ListNode *head)
    {
        if (head == nullptr)
        {
            return nullptr;
        }

        ListNode *current = head;
        ListNode *prev = nullptr;
        ListNode *tmpnext = head;
        while (current != nullptr)
        {
            tmpnext = tmpnext->next;
            current->next = prev;
            prev = current;

            current = tmpnext;
        }

        return prev;
    }
};

int main()
{
    Solution sol;
    ListNode n3(3);
    ListNode n2(2, &n3);
    ListNode n1(1, &n2);
    ListNode n0(0, &n1);
    ListNode *ptr = sol.reverseList(&n0);
    while(ptr != nullptr){
        std::cout << ptr->val << '\n';
        ptr = ptr->next;
    }

    return 0;
}