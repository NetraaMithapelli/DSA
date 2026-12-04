#include<bits/stdc++.h>
using namespace std;

/*
Problem : Find the subarray with the maximum sum and return the sum
Example : arr = [-2,1,-3,4,-1,2,1,-5,4]
Output  : 6 -> [4 -1 2 1]

--------------------------------------------
# Brute Force Approach
1)Start the first lopp from 0 to n
2)Start second loop from i to n
3)For every subarray (i...j) run another loop to calculate sum
4)Update the max sum
5)Return the max sum

TC : O(n^3)
SC : O(1)

--------------------------------------------------
# Better approach 
Instead of using third loop in brute force keep adding the next element to sum in  the second loop itself

TC : O(n^2)
SC : O(1)
---------------------------------------------------
# Optimal Approach
1)Initialize sum , maxi
2)Traverse the array
3)Add current element to sum
4)Update maxi
5)If sum < 0 -> make sum =0
6)Return maxi

TC : O(n)
SC : O(1)

*/

int maxSubSum(vector<int> &arr0{
    int sum = 0;
    int maxi = INT_MIN;

    for(int i=0; i<arr.size(); i++){
        sum += arr[i];
        maxi = max(maxi, sum);

        if(sum < 0){
            sum = 0;
        }
    }
    return maxi;
}

int main(){
    vector<int> arr = {-2,1,-3,4,-1,2,1,-5,4};
    cout<<maxSubSum(arr);
    return 0;
}


