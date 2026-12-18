#include <iostream>
using namespace std;

void arrPrint(int arr[4][3], int m, int n ) {
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<"Element at positon ["<<i<<","<<j<<"] is "<<arr[i][j]<<endl;
        }
        
    }
    
}

int main() {
    int arr[4][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
    arrPrint(arr,4,3);
    return 0;
}