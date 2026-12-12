#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

void MaxProduct(int *nums, int n)
{
    int maxPro = nums[0];
    int minPro = nums[0];
    int ans = nums[0];

    for (int i = 1; i < n; i++)
    {
        int curr = nums[i];
        int tempMax = max({curr, maxPro * curr, minPro * curr});
        int tempMin = min({curr, maxPro * curr, minPro * curr});

        maxPro = tempMax;
        minPro = tempMin;
        ans = max(ans, maxPro);
    }
    cout << "Maximum product subArray is : " << ans << endl;
}

int main()
{
    int nums[4] = {2, 3, -2, -4};
    int n = sizeof(nums) / sizeof(int);
    MaxProduct(nums, n);
    return 0;
}