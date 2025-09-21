#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v;
    int n;
    cout<<"enter the size";
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cout<<"enter the number";
        cin>>a;
       v.push_back(a);
    }
    int start=0;
    int end=n-1;
  
    int key;
    cout<<"enter the key";
    cin>>key;
    int mid=start+(end-start)/2;
    while(start<=end){
        if(v[mid]==key){
            break;
        }
        else if(key>v[mid]){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        mid=start+(end-start)/2;
    }
    cout<<mid;
}