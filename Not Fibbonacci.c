#include <stdio.h>

int fibo(int basis0, int basis1, int n)
{
	int f;
	if(n==0) f=basis0;
		else if(n==1) f=basis1;
			else f=fibo(basis0,basis1,n-1)+fibo(basis0,basis1,n-2);
	return f;
}

int main()
{
	int basis0,basis1,n;
	scanf("%d %d %d", &basis0,&basis1,&n);
	printf("%d\n",fibo(basis0,basis1,n));
	return 0;
}
