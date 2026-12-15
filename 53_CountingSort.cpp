#include <iostream>
#include <climits>
using namespace std;
void print(int *arr, int n) {
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<",";
    }
}

void CountSort(int arr[], int n) {
    int minVal = INT_MAX, maxVal = INT_MIN;
    for (int i = 0; i < n; i++) {
        minVal = min(minVal, arr[i]);
        maxVal = max(maxVal, arr[i]);
    }

    int range = maxVal - minVal + 1;
    int freq[100000] = {0}; // better: use vector<int> freq(range, 0);

    for (int i = 0; i < n; i++) {
        freq[arr[i] - minVal]++;
    }

    for (int i = 0, j = 0; i < range; i++) {
        while (freq[i] > 0) {
            arr[j++] = i + minVal;
            freq[i]--;
        }
    }


    print(arr,n);
    

}

int main() {
    int arr[] = {5,4,5,1,3,4,2,1,4};
    int n = sizeof(arr)/sizeof(int);
    CountSort(arr,n);



}