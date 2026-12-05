#include<bits/stdc++.h>
using namespace std;

/*
Problem : An element is a leader when it is greater than all the numbers to its right
Example : arr = [16,17,4,3,5,2]
Output  : [17, 5, 2]


# Brute Force Approach
1)Traverse the array using i 
2)Assume the current element is the leader
3)Traverse all elements to its right using j
4)If any element is greater than arr[i] it is not a leader
5)Otherwise, add it to the answer

TC : O(n^2)
SC : O(1)

vector<int> leaders(vector<int> &arr){
    vector<int> ans;
    for(int i=0; i<arr.size(); i++){
        bool leader = true;
        for(int j= i+1; j<arr.size(); j++){
            if(arr[j] >= arr[i]){
                leader = false;
                break;
            }
        }
        if(leader){
            ans.push_back(arr[i]);
        }
    }
    return ans;
}

int main(){
    vector<int> arr =  {16,17,4,3,5,2};
    vector<int> ans = leaders(arr);
    for(int x : ans){
        cout<<x<<" ";
    }
    return 0; 
}

-------------------------------------------
# Optimal Approach
1)Initialize maxRight = INT_MIN
2)Traverse from right to left
3)If arr[i] >= maxRight
   -> add arr[i] to ans
   -> update maxRight
4)Reverse the ans because leaders are collected right to left  

TC : O(n)
SC : O(1)

*/

vector<int> leaders(vector<int> &arr){
    vector<int> ans;
    int maxRight = INT_MIN;

    for(int i=arr.size()-1; i>=0; i--){
        if(arr[i] >= maxRight){
            ans.push_back(arr[i]);
            maxRight = arr[i];
        }
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
int main(){
    vector<int> arr =  {16,17,4,3,5,2};
    vector<int> ans = leaders(arr);
    for(int x : ans){
        cout<<x<<" ";
    }
    return 0; 
}


