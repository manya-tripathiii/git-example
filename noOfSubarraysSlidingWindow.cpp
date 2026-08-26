#include<bits/stdc++.h>
using namespace std;
int numCount(vector<int> vec,int k){
  int n=vec.size();
  int l,r=0,0;
  int maxLen,count,sum=0,0,0;
  while(r<n){
    sum+=vec[r];
    while(sum>k){
      sum-=vec[l];
      l++;
    }
    if(sum==k){
      count++;
      r++;
    }
    if(sum<k){
      r++;
    }
  }
}