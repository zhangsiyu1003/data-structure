#define _CRT_SECURE_NO_WARNINGS 1

//160相交链表
//给你两个单链表的头节点 headA 和 headB ，请你找出并返回两个单链表相交的起始节点。如果两个链表不存在相交节点，返回 null 。

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* getIntersectionNode(struct ListNode* headA, struct ListNode* headB) {
    int countA = 1, countB = 1, num = 0;
    struct ListNode* pcurA = headA, * pcurB = headB;
    while (pcurA->next) {
        countA++;
        pcurA = pcurA->next;
    }
    while (pcurB->next) {
        countB++;
        pcurB = pcurB->next;
    }
    if (pcurA != pcurB) {
        return NULL;
    }

    int gap = abs(countA - countB);
    struct ListNode* longList = headA, * shortList = headB;
    if (countA < countB) {
        longList = headB;
        shortList = headA;
    }

    // 假设法：假设A长B短，再比较长度，假设错误就修正
    while (gap) {
        longList = longList->next;
        gap--;
    }
    while (shortList) {
        if (longList != shortList) {
            shortList = shortList->next;
            longList = longList->next;
            continue;
        }
        return shortList;
    }

    return NULL;
}