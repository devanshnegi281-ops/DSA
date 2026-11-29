int maxProfit(int a, int b)
{
    return a > b ? a : b;
}

int rob(int* nums, int numsSize)
{
    int prev1 = 0, prev2 = 0;
    for (int i = 0; i < numsSize; i++)
    {
        int temp = prev1;
        prev1 = maxProfit(prev1, prev2 + nums[i]);
        prev2 = temp;
    }
    return prev1;
}
