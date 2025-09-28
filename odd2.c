#include<stdio.h>

int odd2(int a[], int n)
{
    int x = 0;
    for(int i = 0; i < n; i++)
    {
        x = x ^ a[i]; 
    }
    
    int k = x & (~(x - 1)); 
    int res1 = 0, res2 = 0;
    
    for(int i = 0; i < n; i++)
    {
        if((a[i] & k) != 0)
        {
            res1 = res1 ^ a[i];
        }
        else
        {
            res2 = res2 ^ a[i];
        }
    }
    
    printf("res1 = %d\nres2 = %d\n", res1, res2);
    return 0; 
}

int main()
{
    int a[] = {1, 2, 1, 3, 2, 5};
    int n = 6;
    printf("Array 1: [1, 2, 1, 3, 2, 5]\n");
    odd2(a, n);
    printf("\n");
}
