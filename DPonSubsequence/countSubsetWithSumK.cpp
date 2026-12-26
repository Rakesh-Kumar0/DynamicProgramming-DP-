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
// int fun(int ind, int target, vector<int> &arr, vector<vector<int>> &dp){
//     if(target == 0) return 1;
//     if(ind == 0) return (arr[ind] == target);
//     if(dp[ind][target] != -1) return dp[ind][target];
//     int notPick = fun(ind-1, target,arr,dp);
//     int pick = 0;
//     if(arr[ind] <= target) pick = fun(ind-1, target-arr[ind],arr,dp);
//     return dp[ind][target] = notPick + pick;
// }

// int findWays(vector<int> &arr, int target){
//     int n = arr.size();
//     vector<vector<int>> dp(n, vector<int>(target+1,-1));
//     return fun(n-1, target, arr,dp);
// }


// tbulation function
// int findWays(vector<int> &arr, int target){
//     int n = arr.size();
//     vector<vector<int>> dp(n, vector<int>(target+1,0));
//     for(int i=0; i<n; i++) dp[i][0] = 1;
//     if(arr[0] <= target) dp[0][arr[0]] = 1;
//     for(int idx = 1; idx<n; idx++){
//         for(int k=0; k<= target; k++){
//             int notPick = dp[idx-1][k];
//             int pick = 0;
//             if(arr[idx] <= k) pick = dp[idx-1][k-arr[idx]];
//             dp[idx][k] = notPick + pick;
//         }
//     }
//     return dp[n-1][target];
   
// }

// space optimization function
int findWays(vector<int> &arr, int target){
    int n = arr.size();
    vector<int> prev(target+1,0), cur(target+1);
    prev[0] = cur[0] =  1;
    if(arr[0] <= target) prev[arr[0]] = 1;
    for(int idx = 1; idx<n; idx++){
        for(int k=0; k<= target; k++){
            int notPick = prev[k];
            int pick = 0;
            if(arr[idx] <= k) pick = prev[k-arr[idx]];
            cur[k] = notPick + pick;
        }
        prev = cur;
    }
    return prev[target];
   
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