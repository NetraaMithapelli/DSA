#include<bits/stdc++.h>
using namespace std;

/*
Problem : Find the lexographically next permutation
Example : arr = [1 2 3]
Output  : [1 3 2]

--------------------------------
# Brute Force Approach
1)Generate all possible permutations
2)Sort them
3)Find the current permutation
4)Return the next one

TC : O(n! x n)
SC : O(n!)

------------------------------
# Optimal Approach
1)Traverse from right
2)Find pivot where arr[i] < arr[i+1]
3)If no such index exists -> reverse the entire array
4)Otherwise : Find the first element greater than arr[i] from right
              Swap them
              Reverse the array from i+1 to end

TC : O(n)
SC :O(1)

*/

void next_permutation(vector<int> &arr){
    int n = arr.size();
    int index = -1;

    //Step 1 : Find the pivot element
    for(int i=n-2; i>=0; i--){
        if(arr[i] < arr[i+1]){
            index = i;
            break;
        }
    }

    //If no such index exists
    if(index == -1){
        reverse(arr.begin(), arr.end());
        return;
    }

    //Step 2 : Find the next greater element
    for(int i=n-1; i>=0; i--){
        if(arr[i] > arr[index]){
            swap(arr[i], arr[index]);
            break;
        }
    }

    //Step 3: Reverse the remaining part
    reverse(arr.begin() + index+1, arr.end());
}

int main(){
    vector<int> arr = {1,2,3};
    next_permutation(arr);
    for(int x : arr){
        cout<<x<<" ";
    }
    return 0;
}
