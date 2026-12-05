#include<bits/stdc++.h>
using namespace std;

/*
Problem : Rearrange array elements by sign
Example : arr = [3,1,-2,-5,2,-4]
Output  : [3,-2,1,-5,2,-4] -> [+,-,+,-,+,-]

# Brute Force Approach
1)Create two vectors -> positive and negative 
2)Traverse the array
3)Store each element in its respective array
4)Traverse both vectors together
5)Place 
   - positive at even indices
   - negatievs at odd indices



vector<int> Rearrange(vector<int> &arr){
    vector<int> positive;
    vector<int> negative;

    for(int i=0; i<arr.size(); i++){
        if(arr[i] > 0){
            positive.push_back(arr[i]);
        }
        else{
            negative.push_back(arr[i]);
        }
    }
    vector<int> ans(arr.size());
    int index = 0;
    for(int i=0; i<positive.size(); i++){
        ans[index] = positive[i];
        ans[index+1] = negative[i];
        index += 2;
    }
    return ans;
}
int main(){
    vector<int> arr = {3,1,-2,-5,2,-4};
    vector<int> ans = Rearrange(arr);
    for(int x : ans){
        cout<<x<<" ";
    }
    return 0;
}

-------------------------------------------------
# Optimal Approach
1)Create an ans array of size n
2)Initialize posIndex = 0; negIndex = 1;
3)Traverse OG array
4)If element is +ve -> place at posIndex -> posIndex += 2
5)Else -> place at negIndex -> negIndex +=2
6)Return answer array

TC : O(n)
SC : O(n)

*/

vector<int> Rearrange(vector<int> &arr){
    vector<int> ans(arr.size());
    int posIndex = 0;
    int negIndex = 1;
    for(int i=0; i<arr.size(); i++){
        if(arr[i] > 0){
            ans[posIndex] = arr[i];
            posIndex += 2;
        }
        else{
            ans[negIndex] = arr[i];
            negIndex += 2;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {3,1,-2,-5,2,-4};
    vector<int> ans = Rearrange(arr);
    for(int x : ans){
        cout<<x<<" ";
    }
    return 0;
}
