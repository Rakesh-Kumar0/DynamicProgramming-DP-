#include<iostream>
#include<vector>
#include<climits>
#include<queue>
#include<stack>
#include<algorithm>
using namespace std;

// recurssion function
// int fun(int ind, int target, vector<int> &arr){
//     if(target == 0) return 1;
//     if(ind == 0) return (arr[ind] == target);
//     int notPick = fun(ind-1, target,arr);
//     int pick = 0;
//     if(arr[ind] <= target) pick = fun(ind-1, target-arr[ind],arr);
//     return notPick + pick;
// }

// memoization function
int fun(int ind, int target, vector<int> &arr, vector<vector<int>> &dp){
    if(target == 0) return 1;
    if(ind == 0) return (arr[ind] == target);
    if(dp[ind][target] != -1) return dp[ind][target];
    int notPick = fun(ind-1, target,arr,dp);
    int pick = 0;
    if(arr[ind] <= target) pick = fun(ind-1, target-arr[ind],arr,dp);
    return notPick + pick;
}

int findWays(vector<int> &arr, int target){
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(target+1,-1));
    return fun(n-1, target, arr,dp);
}

int main(){
    int n;
    cout<<"Enter number of element in array : ";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter elements of an array : ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int target;
    cout<<"Enter value of target : ";
    cin>>target;
    int result = findWays(arr, target);
    cout<<result;
    return 0;
}