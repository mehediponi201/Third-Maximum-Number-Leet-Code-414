
/*
Input: nums = [3,2,1]
Output: 1
Explanation:
The first distinct maximum is 3.
The second distinct maximum is 2.
The third distinct maximum is 1.
*/

#include<stdio.h>
int thirdMax(int* nums, int numsSize)
{
    for(int i=0; i<numsSize-1; i++)
    {
        for(int j=0; j<numsSize-i-1; j++)
        {
            if(nums[j] > nums[j+1])
            {
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        }
    }
    int distinctCount = 1;
    int last = nums[numsSize-1];
    for(int k=numsSize-2; k>=0; k--)
    {
        if(nums[k] != last)
        {
            distinctCount++;
            last = nums[k];
        }

        if(distinctCount == 3)
        {
            return nums[k];
        }
    }
    return nums[numsSize-1];
}
int main()
{
    int arr[] = {2,2,3,1};
    int len = sizeof(arr)/sizeof(arr[0]);

    int result = thirdMax(arr,len);
    printf("%d ",result);
}

/*
#include <stdio.h>
int thirdMax(int* nums, int numsSize)
{
    // Step 1: Bubble Sort (Ascending)
    for(int i=0; i<numsSize-1; i++)
    {
        for(int j=0; j<numsSize-i-1; j++)
        {
            if(nums[j] > nums[j+1])
            {
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        }
    }

    // Step 2: Count distinct maximums from the end
    int distinctCount = 1;
    int last = nums[numsSize - 1];   // largest value

    for(int i = numsSize - 2; i >= 0; i--)
    {
        if(nums[i] != last)
        {
            distinctCount++;
            last = nums[i];
        }

        if(distinctCount == 3)
        {
            return nums[i];
        }
    }

    // If 3 distinct values not found, return maximum
    return nums[numsSize - 1];
}

int main()
{
    int arr[] = {2,2,3,1};
    int len = sizeof(arr)/sizeof(arr[0]);

    int result = thirdMax(arr, len);
    printf("%d\n", result);
    return 0;
}
*/
