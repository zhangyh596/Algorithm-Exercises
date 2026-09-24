#include <iostream>

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    int pathSum(TreeNode *root, int targetSum)
    {
        if (root == nullptr)
            return 0;

        return countFromNode(root, 0, targetSum) + pathSum(root->left, targetSum) + pathSum(root->right, targetSum);
    }

    // 统计从节点node出发，向下累加和等于targetSum的路径数
    int countFromNode(TreeNode *node, long long currentSum, long long targetSum) // int可能会溢出
    {
        if (node == nullptr)
            return 0;

        currentSum += node->val;
        int count = 0;
        if (currentSum == targetSum)
        {
            count++;
        }

        count += countFromNode(node->left, currentSum, targetSum);
        count += countFromNode(node->right, currentSum, targetSum);

        return count;
    }
};

int main()
{
    return 0;
}