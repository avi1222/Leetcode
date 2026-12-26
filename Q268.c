// 268. Missing Number
// Easy
// Topics
// premium lock icon
// Companies
// Given an array nums containing n distinct numbers in the range [0, n], return the only number in the range that is missing from the array.

 

// Example 1:

// Input:
// int nums[] = {3, 0, 1};
// int numsSize = 3;


// Output: 2

// Explanation:

// n = 3 since there are 3 numbers, so all numbers are in the range [0,3]. 2 is the missing number in the range since it does not appear in nums.

// Example 2:

// Input:
// int nums[] = {0, 1};
// int numsSize = 2;


// Output: 2

// Explanation:

// n = 2 since there are 2 numbers, so all numbers are in the range [0,2]. 2 is the missing number in the range since it does not appear in nums.

// Example 3:

// Input:
// int nums[] = {9, 6, 4, 2, 3, 5, 7, 0, 1};
// int numsSize = 9;


// Output: 8

// Explanation:

// n = 9 since there are 9 numbers, so all numbers are in the range [0,9]. 8 is the missing number in the range since it does not appear in nums.

 
 

 

 

// Constraints:

// n == nums.length
// 1 <= n <= 104
// 0 <= nums[i] <= n
// All the numbers of nums are unique.
 

// Follow up: Could you implement a solution using only O(1) extra space complexity and O(n) runtime complexity?


// Solution 1 - Time complexity: O(n^2), Space complexity: O(1)
int missingNumber(int* nums, int numsSize) {
    int n = numsSize;
    int target;
    for(target = 0; target <= n; target++){
        int found = 0;
        for(int index = 0; index < n; index++){
            if (nums[index] == target)
            {   found = 1;
                break;
            }
        }
        if(!found)
            return target;
    }
return -1;

}

// Solution 2 - Time complexity: O(n), Space complexity: O(1)
int missingNumber(int* nums, int numsSize) {
    long long expected = (long long)numsSize * (numsSize + 1) / 2;
    long long actual = 0;

    for (int i = 0; i < numsSize; i++) {
        actual += nums[i];
    }

    return (int)(expected - actual);
}