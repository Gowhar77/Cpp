#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
void maxProfit(int *prices, int n) {
    int bestBuy[100000];
    bestBuy[0]= INT_MAX;
    for (int i = 1; i < n; i++)
    {
        bestBuy[i] = min(bestBuy[i-1], prices[i-1]);
    }

    int maxProfit = 0;
    for (int i = 0; i < n; i++)
    {
        int currProfit = prices[i] - bestBuy[i];
        maxProfit = max(maxProfit, currProfit);
    }
    cout<<"maximum Profit = "<<maxProfit;
    cout<<endl;
    
    

}


int main() {
    int Prices[6] = {7,1,5,3,6,4};
    int n = sizeof(Prices)/ sizeof(int);
    maxProfit(Prices,n);
}