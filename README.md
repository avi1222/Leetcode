# Leetcode
done do0ne


Q35.-
        int* nums — Pointer to the start of the sorted integer array; use bracket notation like nums[i] to read values.
        int numsSize — Total number of elements in nums (arrays in C don't track their own length).
        int target — The integer to find, or the index where it should be inserted in sorted order.
        
        Why small works: In binary search on a sorted array, small is the left boundary (0 at start) and large is the right boundary        (numsSize - 1 at start). When target is greater than nums[mid], small moves right (mid + 1), ruling out everything up to and    including mid.
        
        At the end (small > large): The loop stops once the search space is empty. At that point, every index before small holds a      value smaller than target, so small is the exact index where target belongs if inserted in sorted order (or the index where it      was found)
