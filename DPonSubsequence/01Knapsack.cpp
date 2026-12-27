#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<climits>
#include<algorithm>
using namespace std;

// recurssion function
// int fun(int idx, int maxWeight,vector<int> &wt, vector<int> &val){
//     if(idx == 0){
//         if(wt[0] <= maxWeight) return val[0];
//         else return 0;
//     }
//     int notTake = 0 + fun(idx-1,maxWeight,wt,val);
//     int take = INT_MIN;
//     if(wt[idx] <= maxWeight) take = val[idx] + fun(idx-1,maxWeight-wt[idx],wt,val);

//     return max(notTake, take);
// }

// memoization function
// int fun(int idx, int maxWeight,vector<int> &wt, vector<int> &val,vector<vector<int>> &dp){
//     if(idx == 0){
//         if(wt[0] <= maxWeight) return val[0];
//         else return 0;
//     }
//     if(dp[idx][maxWeight] != -1) return dp[idx][maxWeight];
//     int notTake = 0 + fun(idx-1,maxWeight,wt,val,dp);
//     int take = INT_MIN;
//     if(wt[idx] <= maxWeight) take = val[idx] + fun(idx-1,maxWeight-wt[idx],wt,val,dp);

//     return dp[idx][maxWeight] = max(notTake, take);
// }

// int knapsack(vector<int> &wt, vector<int> &val, int n, int maxWeight){
//     vector<vector<int>> dp(n,vector<int>(maxWeight+1,-1));
//     return fun(n-1,maxWeight,wt,val,dp);

// }

// tabulation function
int knapsack(vector<int> &wt, vector<int> &val, int n, int maxWeight){
    vector<vector<int>> dp(n,vector<int>(maxWeight+1,0));
    for(int W = wt[0]; W<=maxWeight; W++) dp[0][W] = val[0];
    for(int idx = 1; idx<n; idx++){
        for(int W = 0; W<= maxWeight; W++){
            int notTake = 0 + dp[idx-1][W];
            int take = INT_MIN;
            if(wt[idx] <= W) take = val[idx] + dp[idx-1][W-wt[idx]];
            dp[idx][W] = max(notTake, take);
        }
    }
    return dp[n-1][maxWeight];

}
int main(){
    int n;
    cout<<"Enter number of elements : ";
    cin>>n;
    vector<int> wt(n);
    vector<int> val(n);
    cout<<"Enter wt of items and its value : ";
    for(int i=0; i<n; i++){
        cin>>wt[i];
        cin>>val[i];
    }

    int maxWeight;
    cout<<"Enter bag max weights : ";
    cin>>maxWeight;
    int result = knapsack(wt,val,n,maxWeight);
    cout<<result;
    return 0;
}