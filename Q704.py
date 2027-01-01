class Solution(object):
    def search(self, nums, target):
        left = 0
        right = len(nums)-1
        while (left <= right):
            mid = left + (right - left)//2
            if (nums[mid] < target):
                left = mid + 1
            elif (nums[mid] == target):
                return mid
            else:
                right = mid - 1
        return -1


    '''
    C
    int search(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize-1;
    while (left <= right){
        int mid = left + (right - left)/2;
        if(nums[mid] < target){
            left = mid +1;
        }
        else if(nums[mid] == target){
            return mid;
        }
        else{
            right = mid - 1;
        }
    }
    return -1;
}
    '''