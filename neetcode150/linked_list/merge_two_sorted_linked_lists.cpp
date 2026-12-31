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
    ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
    {
        if(list1 == nullptr){
            return list2;
        }

        if(list2 == nullptr){
            return list1;
        }

        ListNode *l1 = list1;
        ListNode *l2 = list2;
        ListNode dummy;
        ListNode *merged = &dummy;

        while(1){
            if(l1 == nullptr){
                merged->next = l2;
                break;
            }

            if(l2 == nullptr){
                merged->next = l1;
                break;
            }

            if(l1->val <= l2->val){
                merged->next = l1;
                l1 = l1->next;
            }else{
                merged->next = l2;
                l2 = l2->next;
            }

            merged = merged->next;
        }

        return dummy.next;
    }
};

int main(){
    Solution sol;
    // list1: [1, 2, 4]
    ListNode a3(4);
    ListNode a2(2, &a3);
    ListNode a1(1, &a2);

    // list2: [1, 3, 5]
    ListNode b3(5);
    ListNode b2(3, &b3);
    ListNode b1(1, &b2);

    ListNode *ptr = sol.mergeTwoLists(&a1, &b1); // メソッド名はご自身のものに合わせてください
    while (ptr != nullptr) {
        std::cout << ptr->val << '\n';
        ptr = ptr->next;
    }
    return 0;
}