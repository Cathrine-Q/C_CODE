#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>//库函数

//int main()//主函数
//{
//	printf("hello world\n");
//	return 0;
//}
//ctrl+f5运行代码
//f10监视

//int main()
//{
//	printf("%d\n", sizeof(char));
//	printf("%d\n", sizeof(short));
//	printf("%d\n", sizeof(int));
//	printf("%d\n", sizeof(float));
//	return 0;
//
//}

int main()
{
	int num1 = 0;
	int num2 = 0;
	scanf("%d %d", &num1, &num2);
		int sum = num1 + num2;
	printf("%d", sum);
}