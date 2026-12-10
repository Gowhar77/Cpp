#include <iostream>
using namespace std;

int printSubArray(int *arr, int x) {
    for (int i = 0; i <= x-1; i++)
    {
        for (int j = i; j <= x-1; j++)
        {
            for (int  k = i; k < j+1; k++)
            {
               cout<<arr[k];
            }
            cout<<" , ";
            
        }
       cout<<endl;
        
    }
    

}
int main() {

    int arr[5] = {1,2,3,4,5};
    int n =5;
    printSubArray(arr,n);





}