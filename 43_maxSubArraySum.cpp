#include <iostream>
using namespace std;
void maxSubarraySum1(int *arr, int n) {
    int maxsum;
    for (int start = 0; start < n; start++)
    {
        for (int end=  start; end < n; end++)
        {
            int CurrSum = 0;
            for (int i = start; i <= end; i++)
            {
                CurrSum += arr[i];
            }
            cout<<CurrSum<<",";
            maxsum = max(maxsum, CurrSum);
            
        }
        cout<<endl;
        
    }
    cout<<"The maximum sum is "<<maxsum<<endl;
    
}
int main() {
    int arr[6] = {2,-3,6,-5,4,2};
    int n = sizeof(arr) / sizeof(int);
    maxSubarraySum1(arr, n);

}