#include <iostream>
using namespace std;
// Search for a key in row wise and column wise sorted Matrix;

bool search1(int mat[][4], int n, int m, int key) { // Starting cell = 0,m-1
    int i=0;
    int j = m-1;
    while (i<n && j>=0)
    {
        if (mat[i][j] == key)
        {
            cout<<"Found at cell "<<i<<","<<j;
            return true;
        }
        else if (mat[i][j]> key)
        {
            //left
            j--;
        }
        else {
            // down 
            i++;
        }
        
        
    }
    cout<<"Not Found";
    return false;
    
}
bool search2(int mat[][4], int n, int m, int key) { // Starting cell = n-1,0
    int i=n-1;
    int j = 0;
    while (i<n && j>=0)
    {
        if (mat[i][j] == key)
        {
            cout<<"Found at cell "<<i<<","<<j;
            return true;
        }
        else if (mat[i][j]> key)
        {
            //up
            i--;
        }
        else {
            // right
            j++;
        }
        
        
    }
    cout<<"Not Found";
    return false;
    
}

int main() {
    
int matrix[4][4] = {{10,20,30,40},{15,25,35,45},{27,29,37,48},{32,33,39,50}};
search2(matrix, 4, 4, 35);
return 0;
}