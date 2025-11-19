#define _CRT_SECURE_NO_WARNINGS 1

//4498链表回文
//对于一个链表，请设计一个时间复杂度为O(n), 额外空间复杂度为O(1)的算法，判断其是否为回文结构。
//
//给定一个链表的头指针A，请返回一个bool值，代表其是否为回文结构。保证链表长度小于等于900。

/*
struct ListNode {
    int val;
    struct ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};*/

#include <iterator>
class PalindromeList {
public:
    bool chkPalindrome(ListNode* A) {
        // write code here
        if (A == NULL) {
            return false;
        }
        struct ListNode* fast = A, * slow = A;
        while (fast && fast->next) {
            fast = fast->next->next;
            slow = slow->next;
        }
        struct ListNode* pcur = NULL, * next = slow;
        while (slow) {
            next = slow->next;
            slow->next = pcur;
            pcur = slow;
            slow = next;
        }
        next = A;
        while (pcur) {
            if (next->val != pcur->val) {
                return false;
            }
            next = next->next;
            pcur = pcur->next;
        }
        return true;
    }
};