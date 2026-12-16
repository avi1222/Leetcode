int searchInsert(int* nums, int numsSize, int target) {
    int small = 0;
    int large = numsSize - 1;
    while(small <= large){
        int mid = small+(large-small)/2;

        if(target < nums[mid])
        large = mid-1;

        else if(target > nums[mid])
        {
        small = mid + 1;
        }

        else
        return mid;
    }
    return small;
}