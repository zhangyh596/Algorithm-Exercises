#ifndef GETFIRSTPUBLICNODE_H_INCLUDED
#define GETFIRSTPUBLICNODE_H_INCLUDED
#include <cstddef>
struct ListNode {
	int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};
ListNode *getFirstPublicNode(ListNode *headA, ListNode *headB);
#endif // GETFIRSTPUBLICNODE_H_INCLUDED
