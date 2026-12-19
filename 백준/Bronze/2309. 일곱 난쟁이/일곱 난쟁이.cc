#include <stdio.h>
int main(){
	int res=0,s=0,arr[9];	
	for(int i=0;i<9;i++){
		scanf("%d",&arr[i]);
		s+=arr[i];
	}	
	for(int i=0;i<9;i++){
		for(int j=0;j<9;j++){
			if(i==j){
				continue;
			}
			if(s-arr[i]-arr[j]==100){
				arr[i]=-1;
				arr[j]=-1;
				res=1;
				break;	
			}
		}
		if(res==1){
			break;
		}
	}
	
	for(int i=0;i<8;i++){ 
		int m=arr[i],d=i,temp;
		for(int j=i+1;j<9;j++){
			if(m>arr[j]){
				m=arr[j];
				d=j;
			}
		}
		temp=arr[i];
		arr[i]=arr[d];
		arr[d]=temp;		
	}	
	
	for(int i=2;i<9;i++){
		if(arr[i]!=-1){
			printf("%d\n",arr[i]);
		}
	}	
	return 0;
}
