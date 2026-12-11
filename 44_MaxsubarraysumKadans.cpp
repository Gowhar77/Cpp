#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
using namespace std;
void maxSubarraySum3(int *arr, int n) {
    int maxsum = INT_MIN;
    int CurrSum = 0;
    for (int i = 0; i < n; i++)
    {
        CurrSum += arr[i];
        maxsum = max(CurrSum, maxsum);
        if(CurrSum < 0) {
            CurrSum = 0;
        }
    }
    cout<<"Maximum subarray sum = "<<maxsum<<endl;
    
}

int main()
{
    int arr[6] = {2, -3, 6, -5, 4, 2};
    int n = sizeof(arr) / sizeof(int);
    maxSubarraySum3(arr, n);

    return 0;
}