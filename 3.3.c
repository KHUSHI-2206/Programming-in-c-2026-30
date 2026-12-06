#include <stdio.h>

int main() {
   int n;
	int i,j;
   int matrix[100][100];
	int transpose[100][100];
    scanf("%d",&n);
    for (i=0;i<n;i++)
		{
    for(j=0;j<n;j++)
		{
			scanf("%d",&matrix[i][j]);
		}
		}
	for (int i=0;i<n;i++){
		for( int j=0;j<n;j++){
			transpose[j][i]=matrix[i][j];
		}
	}
	    for(int i=0;i<n;i++){
		for( int j=0;j<n;j++){
			printf("%d",transpose[i][j]);
			if (j<n-1){
				printf(" ");
			}
		}
    printf(" \n");
		}
	return 0;
}
