#include "mergeSort.h"
#include <iostream>
using namespace std;

linkedlist *mergeTwoLists(linkedlist *l1, linkedlist *l2)
{
    linkedlist dummy; // 哨兵节点
    dummy.data = 0;
    dummy.next = nullptr;
    linkedlist *tail = &dummy;

    while (l1 != nullptr && l2 != nullptr)
    {
        if (l1->data <= l2->data)
        {
            tail->next = l1;
            l1 = l1->next;
        }
        else
        {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }

    if (l1)
    {
        tail->next = l1;
    }
    else
    {
        tail->next = l2;
    }
    return dummy.next;
}

void mergesort(linkedlist *&head, int len)
{
    if (head == nullptr || len <= 1)
        return;

    int left_len = len / 2;
    int right_len = len - left_len;

    // 找到左半边的最后一个节点 mid
    linkedlist *mid = head;
    for (int i = 1; i < left_len; ++i)
    {
        mid = mid->next;
    }

    // 切成两条链表
    linkedlist *rightHead = mid->next;
    mid->next = nullptr;

    // 递归排序左右两边
    mergesort(head, left_len);
    mergesort(rightHead, right_len);

    // 合并两部分链表
    head = mergeTwoLists(head, rightHead);
}

int main()
{
    return 0;
}
