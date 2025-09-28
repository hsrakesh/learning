#include<stdio.h>

int odd1(int a[], int n) {
    int ones = 0, twos = 0;
    
    for (int i = 0; i < n; i++) {
        ones = (ones ^ a[i]) & ~twos;
        
        twos = (twos ^ a[i]) & ~ones;
    } 
    return ones; 
}

int main()
{
    int a[] = {2, 2, 3, 2};
    int n = 4;
    printf("Result: %d\n", odd1(a, n));
}
