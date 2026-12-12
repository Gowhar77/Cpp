#include <iostream>
using namespace std;

int search(int *nums, int n, int target)
{
    int low = 0, high = n - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (nums[mid] == target)
            return mid;

        // Left half sorted
        if (nums[low] <= nums[mid])
        {
            if (target >= nums[low] && target < nums[mid])
                high = mid - 1;
            else
                low = mid + 1;
        }
        // Right half sorted
        else
        {
            if (target > nums[mid] && target <= nums[high])
                low = mid + 1;
            else
                high = mid - 1;
        }
    }
    return -1;
}

int main()
{
    int nums[] = {4, 5, 6, 7, 0, 1, 2};
    int n = 7;
    cout << search(nums, n, 0); // Output: 4
    return 0;
}