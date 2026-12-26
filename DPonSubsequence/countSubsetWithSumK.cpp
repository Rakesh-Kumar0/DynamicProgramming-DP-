#include<iostream>
#include<vector>
#include<climits>
#include<queue>
#include<stack>
#include<algorithm>
using namespace std;

// recurssion function
int fun(int ind, int sum, vector<int> &arr){
    if(sum == 0) return 1;
    if(ind == 0) return (arr[ind] == sum);
    int notPick = fun(ind-1, sum,arr);
    int pick = 0;
    if(arr[ind] <= sum) pick = fun(ind-1, sum-arr[ind],arr);
    return notPick + pick;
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
    int result = fun(n-1,target, arr);
    cout<<result;
    return 0;
}