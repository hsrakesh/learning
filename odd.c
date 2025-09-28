#include<stdio.h>

int odd(int a[], int n)
{
	int i;
	int res = a[0];
	for(i=0;i<n;i++)
	{
		res = res ^ a[i];
	}
	return res;
}
int main()
{
	int a[] = {2,2,3,2};
	int n = 4;
	printf("Result: %d\n", odd(a, n));
}
	

