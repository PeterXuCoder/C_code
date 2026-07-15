#define _CRT_SECURE_NO_WARNINGS 
#include<stdio.h>

#include<math.h>



void sort(int*arr,int n)
{

	int i = 0;
	int tmp = 0;
	for (i = 0; i < n-1; i++)
	{
		int j = 0;
		for (j = 0; j < n-1-i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				tmp = arr[j + 1];
				arr[j + 1] = arr[j];
				arr[j] = tmp;
			}
		}
	}
}





int check_sys()
{
	int a = 1;
	return *(char*)&a;
} 

unsigned int my_strlen(char *p)
{
	int count = 0;
	while(*p != 0)
	{
		count++;
		p++;
	}

	return count;
}


//char* my_strcpy1(char dest[],const char str[])
//{
//	int i = 0;
//	while (str[i] != '\0')
//	{
//		dest[i] = str[i];
//		i++;
//	}
//
//	dest[i] = '\0';
//
//	return dest;
//
//}

void  my_strcpy2(char*dest,char*str)
{
	while (*dest = *str)
	{
		dest++;
		str++;
	}
}


int main()
{
	//if ((int)strlen("abc") - (int)strlen("abcdef") >= 0)//无符号整数-无符号整数=无符号整数
	//	printf(">\n");
	//else
	//	printf("<\n");
	/*int n = 9;
	float* pfloat = (float*)&n;

	printf("n的值为：%d\n", n);

	printf("*pfloat的值为：%f\n", *pfloat);

	*pfloat = 9.0;
	printf("num的值为：%d\n", n);
	printf("*pfloat的值为：%f\n", *pfloat);*/
	/*char arr[] = "hello";
	int len = my_strlen(arr);
	int a = sizeof(arr) / sizeof(arr[0]);
	printf("%d %d", len,a);*/
	char buf[20];
	char str[] = "I Love C language";
    my_strcpy2(buf, str);
	printf("%s", buf);
	return 0;
}


