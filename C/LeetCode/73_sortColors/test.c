// 不准开辟和原数组一样大的容器，原地排序
void sortColors(int *nums, int numsSize)
{
    int count = 0; // 统计目前已经有几个元素在正确位置
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < numsSize; j++)
        {
            if (nums[j] == i)
            {
                int tmp = nums[count];
                nums[count++] = nums[j];
                nums[j] = tmp;
            }
        }
    }
}