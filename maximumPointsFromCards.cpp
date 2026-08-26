#include<bits/stdc++.h>
using namespace std;
int largestSum(vector<int> vec,int k){
  int sum=0;
  int n=vec.size();
  int i=k-1;
  int j=n-1;
  for(int l=0;l<k;l++){
    sum+=vec[l];
  }
  int maxi=sum;
  while(i>=0){
    sum-=vec[i];
    i--;
    sum+=vec[j];
    j--;
    maxi=max(maxi,sum);
  }
  return maxi;
}

int main(){
  vector<int> arr={3,4,1,0,5};
  int k=3;
  int max_sum=largestSum(arr,k);
  cout<<"Maximum sum of subarray of size "<<k<<" is: "<<max_sum;
}