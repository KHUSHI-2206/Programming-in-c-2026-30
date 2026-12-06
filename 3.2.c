// Type Content here...
#include <stdio.h>
int main(){
	int j;
	int n[100];
	int psum;
	int nsum;
	scanf("%d",&j);
	for(int i=0;i<j;i++){
		scanf("%d",&n[i]);
	}
	for(int i=0;i<j;i++){
		if(n[i]>0){
			psum+=n[i];
		}
		else if (n[i]<0){
			nsum+=n[i];
		}
}
	printf("%d\n",psum);
	printf("%d\n",nsum);
}