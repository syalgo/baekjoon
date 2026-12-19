#include <stdio.h>

int main(){
    int n,k;
    scanf("%d %d",&n,&k);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int m=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int h=j+1;h<n;h++){
                int t=arr[i]+arr[j]+arr[h];
                if(t>m && t<=k){
                    m=t;
                }
            }
        }
    }
    printf("%d",m);
    return 0;
}