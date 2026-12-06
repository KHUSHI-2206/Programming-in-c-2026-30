#include<stdio.h>
#include<math.h>
int main()
{
	int i,n;
float arr[10];
float mean,variance,deviation,cuh;
float sum=0;
	printf("Enter the number of values: ");
	scanf("%d",&n);
	printf("Enter values : ");
	for(i=0;i<n;i++)
		{
			scanf("%f",&arr[i]);
			sum=sum+arr[i];
			
		}
	mean= sum/n;
	printf("Mean = %.2f\n",mean);
	for (i=0;i<n;i++)
	{
	variance+=pow((arr[i]-mean), 2)/n;
	}
	printf("Variance = %.2f\n",variance);
	deviation= sqrt(variance);
	printf("Deviation = %.2f\n",deviation);

	return 0;
}

