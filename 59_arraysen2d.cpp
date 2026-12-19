#include <iostream>
using namespace std;
void sum(int arr[][3], int n) 
{
    int sum = 0;
    for (int j = 0; j < n; j++)
    {
        sum += arr[1][j];
    }
    cout<<"sum Of element of 2 row = "<< sum<<endl;
    
}

int main() 
{
    int nums[][3] = { {1,4,9}, {11,4,3}, {2,2,3} };
    int m = 3;
    
    sum(nums,3);
    return 0;
}