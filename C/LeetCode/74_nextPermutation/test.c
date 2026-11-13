void swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void nextPermutation(int *nums, int numsSize)
{
    // 从右往左找到第一个变小的数字
    int i;
    for (i = numsSize - 2; i >= 0; i--)
    {
        if (nums[i] < nums[i + 1])
        {
            break;
        }
    }

    // 如果找到了第一个变小的数字, 从右往左找第一个比 nums[i] 大的数字
    if (i >= 0)
    {
        for (int j = numsSize - 1; j > i; j--)
        {
            if (nums[j] > nums[i])
            {
                swap(&nums[i], &nums[j]);
                break;
            }
        }
    }

    // 把 i 后面所有的元素首尾翻转
    int left = i + 1;
    int right = numsSize - 1;
    while (left < right)
    {
        swap(&nums[left], &nums[right]);
        left++;
        right--;
    }
}