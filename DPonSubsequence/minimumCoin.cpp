#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<climits>
#include<algorithm>
using namespace std;

// recurssion function
int fun(int idx, int target, vector<int> &coin){
    // bsae case
    if(idx == 0){
        if(target % coin[idx] == 0) return target/coin[idx];
        else return 1e9;
    }
    int notTake = 0 + fun(idx-1, target,coin);
    int take = 1e9;
    if(coin[idx] <= target) take = 1 + fun(idx, target - coin[idx],coin);
    return min(take, notTake);
}
int minimumCoins(vector<int> &coin, int target){
    int n = coin.size();
    int ans =  fun(n-1, target, coin);
    if(ans >= 1e9) return -1;
    return ans;
}

int main(){
    int n;
    cout<<"Enter number of elements : ";
    cin>>n;
    vector<int> coin(n);
    cout<<"Enter elements of array : ";
    for(int i=0; i<n; i++){
        cin>>coin[i];
    }

    int target;
    cout<<"Enter target value : ";
    cin>>target;
    int result = minimumCoins(coin, target);
    cout<< result;
    return 0;
}