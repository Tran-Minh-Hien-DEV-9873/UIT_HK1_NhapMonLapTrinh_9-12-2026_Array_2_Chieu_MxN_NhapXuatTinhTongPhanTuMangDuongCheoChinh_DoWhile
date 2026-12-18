#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a[10][20];
    int i, j, m, n;
	int tong = 0;
	
    // Nhap so dong m
    printf("Nhap so dong m: ");
    scanf("%d", &m);

    // Nhap so cot n
    printf("Nhap so cot n: ");
    scanf("%d", &n);

    // Nhap cac phan tu trong mang
    i = 0;
    do
    {
    	j = 0;
    	do
    	{
    		printf("a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
    		j++;
    	}
    	while(j < n);
    	i++;
    }
    while(i < m);

    // Xuat mang hai chieu
    printf("\nMang 2 chieu sau khi nhap:\n");
	
	i = 0;
    do
    {
    	j = 0;
    	do
    	{
    		printf("%5d", a[i][j]);
    		j++;
    	}
    	while(j < n);
    	
    	printf("\n");
    	i++;
    }
    while(i < m);
    
    // Tinh duong cheo chinh 
    i = 0;
    do
    {
    	j = 0;
    	do
    	{
    		// a[0][0] + a[1][1] + a[2][2]
    		if(i == j)
            {
            	tong = tong + a[i][j];
            }
    		j++;
    	}
    	while(j < n);
    	
    	printf("\n");
    	i++;
    }
    while(i < m);
    
    printf("%d", tong);

    return 0;
}




