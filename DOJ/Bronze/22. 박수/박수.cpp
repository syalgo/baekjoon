#include <iostream>

using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    if(n==1){
        cout<<"Yes";
        return 0;
    }
    int c=arr[1]-arr[0],res=1;
    for(int i=1;i<n-1;i++){
        if(arr[i+1]-arr[i]!=c){
            res=0;
            break;
        }
    }
    if(res==1){
        cout<<"Yes";
    }
    else{
        cout<<"No";
    }
    return 0;
}