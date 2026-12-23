#include <iostream>
#include "getFirstPublicNode.h"
using namespace std;

ListNode *getFirstPublicNode(ListNode *headA, ListNode *headB)
{
    int sizeA = 0, sizeB = 0;
    ListNode *pcur = headA;
    while (pcur != NULL)
    {
        sizeA++;
        pcur = pcur->next;
    }
    pcur = headB;
    while (pcur != NULL)
    {
        sizeB++;
        pcur = pcur->next;
    }

    if (sizeA > sizeB)
    {
        int n = sizeA - sizeB;
        while (n > 0)
        {
            headA = headA->next;
            n--;
        }
    }
    else
    {
        int n = sizeB - sizeA;
        while (n > 0)
        {
            headB = headB->next;
            n--;
        }
    }

    while (headA && headB)
    {
        if (headA == headB)
        {
            return headA;
        }
        headA = headA->next;
        headB = headB->next;
    }
    if (headA == NULL)
    {
        return NULL;
    }
}

int main()
{
    return 0;
}
