#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

// tabulation function
bool minSubsetSumDifference(vector<int> &arr, int n){
    int totSum = 0;
    for(int i=0; i<n; i++){
        totSum += arr[i];
    }
    int k = totSum;
    // this will generate the tabulation table
    vector<vector<int>> dp(n,vector<int>(k+1,0));
    // base case
    for(int i=0; i<n; i++) dp[i][0] = true;
    if(arr[0] <= k) dp[0][arr[0]] = true;
    for(int ind=1; ind<n; ind++){
        for(int target=1; target<=k; target++){
            bool notTake = dp[ind-1][target];
            bool take = false;
            if(arr[ind] <= target){
                take = dp[ind-1][target - arr[ind]];
            }
            dp[ind][target] = take | notTake;
        }
    }
    
    //dp[n-1][col->0...totSum]
    int mini= 1e9;
    for(int s1=0; s1<=totSum/2; s1++){
        if(dp[n-1][s1] == true){
            mini = min(mini, abs((totSum-s1)-s1));
        }
    }
    return mini;
}
int main(){
    int n;
    cout<<"Enter no. of elements in array : ";
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int target;
    cout<<"Enter target value : ";
    cin>>target;
     bool result = minSubsetSumDifference(arr,n);
     cout<<result;
    return 0;
}