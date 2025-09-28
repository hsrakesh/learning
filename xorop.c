#include<stdio.h>

int xorop(int n, int start)
{
	int result = 0;
	for (int i = 0; i < n; i++)
	{
		result = result ^ (start + 2 * i);
	}
	return result;
}
int main()
{
	int n = 5, start = 2;
	printf("xor number op %d\n", xorop(n, start));
}
