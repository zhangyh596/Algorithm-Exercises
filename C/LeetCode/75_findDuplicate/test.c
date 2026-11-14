// // 暴力（超时）
// int findDuplicate(int *nums, int numsSize)
// {
//     for(int i = 0; i < numsSize; i++)
//     {
//         for(int j = i + 1; j < numsSize; j++)
//         {
//             if(nums[j] == nums[i])
//             {
//                 return nums[j];
//             }
//         }
//     }
// }

int findDuplicate(int *nums, int numsSize)
{
    int slow = 0;
    int fast = 0;

    // 模拟快慢指针
    while (slow != fast)
    {
        slow = nums[slow];
        fast = nums[nums[fast]];
    }

    // 让 fast 回到起点
    while (slow != fast)
    {
        slow = nums[slow];
        fast = nums[fast];
    }
    return slow;
}