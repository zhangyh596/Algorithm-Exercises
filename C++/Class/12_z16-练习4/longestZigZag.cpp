#include <iostream>
#include <algorithm>
#include "TreeNode.h"
using namespace std;

int maxLen = 0;

void dfs(TreeNode *node, bool goRight, int len)
{
    if (node == NULL)
        return;
    maxLen = max(maxLen, len);

    if (goRight)
    {
        dfs(node->right, false, len + 1);
        dfs(node->left, true, 1);
    }
    else
    {
        dfs(node->left, true, len + 1);
        dfs(node->right, false, 1);
    }
}

int longestZigZag(TreeNode *root)
{
    maxLen = 0;
    dfs(root, true, 0);
    return maxLen;
}

int main()
{
    return 0;
}
