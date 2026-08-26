#include<bits/stdc++.h>
using namespace std;
int mSum(vector<int> arr){
  int n=arr.size();
  int el=arr[0];
  int count=0;
  int c=0;
  int sum=0;
  for(int i=0;i<n;i++){
    if(count==0){
      count=1;
      el=arr[i];
    }
    if(arr[i]==el){
      count++;
    }
    if(arr[i]!=el){
      count--;
    }
  }
  for(int i=0;i<n;i++){
    if(arr[i]==el){
      c++;
    }
  }
  if(c>n/2){
    return el;
  }
  return -1;
}

int main(){
  vector<int> arr={3,4,4,4,4,3};
  int element=mSum(arr);
  cout<<"element occuring more than n/2 times: "<<element;
}