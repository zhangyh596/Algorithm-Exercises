void dfs(int *nums, int numsSize, int *path, int *used, int depth,
         int **ans, int *returnSize, int **returnColumnSizes)
{
    // 满足递归深度之后退出
    if (depth == numsSize)
    {
        for (int i = 0; i < numsSize; i++)
        {
            ans[*returnSize][i] = path[i];
        }
        (*returnSize)++;
        return;
    }

    for (int i = 0; i < numsSize; i++)
    {
        if (used[i] == 1)
            continue;

        path[depth] = nums[i];
        used[i] = 1;

        dfs(nums, numsSize, path, used, depth + 1, ans, returnSize, returnColumnSizes);

        used[i] = 0;
    }
}

int **permute(int *nums, int numsSize, int *returnSize, int **returnColumnSizes)
{
    // 计算总排列数
    int count = 1;
    for (int i = 1; i <= numsSize; i++)
    {
        count *= i;
    }

    // 初始化答案数组
    int **ans = (int **)malloc(sizeof(int *) * count);
    for (int i = 0; i < count; i++)
    {
        ans[i] = (int *)malloc(sizeof(int) * numsSize);
    }

    // 说明每一行包含 numsSize 个元素
    *returnColumnSizes = (int *)malloc(sizeof(int) * count);
    for (int i = 0; i < count; i++)
    {
        (*returnColumnSizes)[i] = numsSize;
    }
    *returnSize = 0; // 初始化已找到的排列数

    int *path = (int *)malloc(sizeof(int) * numsSize);
    int used[20] = {0};
    int depth = 0;
    dfs(nums, numsSize, path, used, depth, ans, returnSize, returnColumnSizes);

    free(path);
    return ans;
}