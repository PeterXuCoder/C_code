#define _CRT_SECURE_NO_WARNINGS 
#include<stdio.h>


void move_odd_even(int arr[],int sz)
{
	int left = 0;
	int right = sz - 1;
	while (left < right)
	{
		//从左向右找到一个偶数，停下来
		while ((left < right)&& arr[left] % 2 == 1)
		{
			left++;
		}
		//从右向左找到一个奇数，停下来
		while ((left < right) && arr[right] % 2 == 1)
		{
			right--;
		}
		//交换奇数和偶数
		if (left < right)
		{
			int tmp = arr[left];
			arr[left] = arr[right];
			arr[right] = tmp;
		}
	}
}

int main()
{
	int arr[10] = { 0 };
	//输入
	int i = 0;
	int sz = sizeof(arr) / sizeof(arr[0]);
	for (i = 0; i < sz; i++)
	{
		scanf("%d", &arr[i]);
		//scanf("%d", arr+i); 
	}
	//调整 
	
	//输出
	for (i = 0; i < sz; i++)
	{
		printf("%d", arr[i]);
	}
	return 0;
}