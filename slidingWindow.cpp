#include<bits/stdc++.h>
using namespace std;
int func(vector<int> vec,int k){
  int n=vec.size();
  int l=0;
  int r=0;
  int sum=0;
  int maxlen=0;
  while(r<n){
    sum+=vec[r];
    if(sum>k){
      sum-=vec[l];
      l++;
    }
    if(sum<=k){
      maxlen=max(maxlen,r-l+1);
      r++;
    }
  }
  return maxlen;
}
int main(){
  vector<int> arr={2, 1, 3, 1, 1, 1, 5};
  int k=5;
  int max_len=func(arr,k);
  cout<<"Length of subarray with sum less than or equal to "<<k<<" is: "<<max_len;
}