#define _CRT_SECURE_NO_WARNINGS 
#include<stdio.h>


int fun(int n)
{
	if (n == 5)
	{
		return 2;

	}
	else
	{
		return 2 * fun(n + 1);
	}
}
int main()
{
	int ret = fun(2);

	printf("%d\n", ret);

	return 0;

}