#include<bits/stdc++.h>
using namespace std;
int calcSum(vector<int> arr,int k){
  int n=arr.size(); 
  int l=0;
  int r=k-1;
  int sum=0;
  int maxi=INT_MIN;
  for(int i=0;i<k;i++){
    sum+=arr[i];
  }
  while(r<n){
    maxi=max(maxi,sum);
    sum=sum-arr[l];
    l++;
    r++;
    sum=sum+arr[r];
  }
  return maxi;
}
int main(){
  vector<int> arr={3,-1,3,4,0};
  int k=3;
  int max_sum=calcSum(arr,k);
  cout<<"Maximum sum of subarray of size "<<k<<" is: "<<max_sum;
}