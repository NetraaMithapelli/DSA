#include<bits/stdc++.h>
using namespace std;

/*
Problem : You are given an array prices where:
          prices[i] = price of the stock on the ith day
          You want to maximize your profit by choosing:
          One day to buy the stock.
          A later day to sell the stock.
          Return the maximum profit you can achieve.
          If no profit is possible, return 0.
          
Example : prices = [7,1,5,3,6,4]
Output  : 5


# Optimal Approach 
1)Instead of checking every previous day, keep track of the lowest price seen so far.
2)Whenever we reach a new day:
  Assume we sell today.
  Profit = Today's Price − Lowest Price Seen So Far.
3)Then update the maximum profit.
4)Finally, update the minimum price if today's price is even lower.

TC : O(n)
SC : O(1)

*/
int maxProfit(vector<int> &arr){
    int minPrice = arr[0];
    int maxProfit = 0;
    for(int i=0; i<arr.size(); i++){
        int profit = arr[i] - minPrice;
        maxProfit = max(maxProfit, profit);
        minPrice = min(minPrice, arr[i]);
    }
    return maxProfit;

}

int main(){
    vector<int> arr = {7,1,5,3,6,4};
    cout<<maxProfit(arr);
    return 0;
}
