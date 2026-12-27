#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<climits>
#include<algorithm>
using namespace std;

// recurssion function
int fun(int idx, int maxWeight,vector<int> &wt, vector<int> &val){
    if(idx == 0){
        if(wt[0] <= maxWeight) return val[0];
        else return 0;
    }
    int notTake = 0 + fun(idx-1,maxWeight,wt,val);
    int take = INT_MIN;
    if(wt[idx] <= maxWeight) take = val[idx] + fun(idx-1,maxWeight-wt[idx],wt,val);

    return max(notTake, take);
}

int knapsack(vector<int> &wt, vector<int> &val, int n, int maxWeight){
    return fun(n-1,maxWeight,wt,val);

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