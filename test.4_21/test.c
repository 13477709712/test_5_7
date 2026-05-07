#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//操作符学习

//算术操作符

// + - * / %

// /（除） 和%（取模）操作符的使用

//例如：
//int main()
//{
//
//	float a = 7 / 2.0;//除号两端是整数就执行整数运算，如果两端有一个浮点数，
//	                  //就执行浮点数的运算。
//	printf("%.1f\n", a);
//	int b = 5 % 3;//取模操作符的两个操作符只能是整数。
//	printf("%d\n", b);
//
//	return 0;
//
//}


//赋值操作符
//= += -= *= /= &= ^= |= >>= <<=


//单目操作符-只有一个操作数的操作符
//！                       逻辑操作符
//-                        负值
//+                        正值
//&                        取地址
//sizeof                   操作数的类型长度
//~                        对一个数的二进制按位取反
//--                       前置、后置--
//++                       前置、后置++
//*                        间接访问操作符（解引用操作符）
//（类型）                 强制类型转换

//int main()
//{
//	//int flag = 2;
//	//if (!flag)
//	//{
//	//	printf("hehe\n");
//	//}
//	//int a = -10;
//	//int b = +a;
//	//printf("%d\n", b);
//
//	//int arr[10] = { 0 };
//	//printf("%d\n", sizeof(arr));//40 计算的是整个数组的大小，单位是字节
//	//printf("%d\n", sizeof(arr[0]));
//	//printf("%d\n", sizeof(arr) / sizeof(arr[0]));//10 - 数组的元素个数
//
//	//后置++和前置++对比
//	//int a = 10;
//	//int b = a++;//b=a;a=a+1;
//	//printf("%d\n", b);
//	//printf("%d\n", a);
//
//	//int a = 10;
//	//int b = ++a;//a=a+1;b=a
//
//	//printf("%d\n", b);
//	//printf("%d\n", a);
//
//	//类型转换
//	int a = (int)3.14;
//	printf("%d\n", a);
//	//3.14 字面浮点数，编译器默认理解为double类型
//
//
//	return 0;
//}

//关系操作符
//>
//>=
//<
//<=
//!=      用于测试不相等
//==      用于测试相等

//逻辑操作符

//&&      逻辑与
//||      逻辑或


//三目操作符

//exp1？exp2:exp3
//当exp1为真时执行exp2
//当exp1为假时执行exp3

//例子：
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = a > b ? a : b;
//	printf("%d\n", c);
//
//	return 0;
//}

//逗号表达式
// exp1,exp2,exp3,......expn;
//逗号表达式就是逗号隔开的一串表达式
//逗号表达式的特点是：从左向右依次计算，整个表达式的结果是最后一个表达式的结果


//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = 15; //-10    //35         //25
//	int d = (a = a - b, b = b + c, c = a + b);
//	printf("%d\n", d);//结果为25
//
//}

//下标引用、函数调用和结构成员
//[]         ()         ->

//int main()
//{
//	int arr[10] = { 0 };
//	int n = 3;
//	arr[n] = 20;
//	printf("%d\n", arr[n]);//[]就是下标引用操作符  arr和3就是[]的操作数
//
//
//	return 0;
//}

int Add(int x, int y)
{
	return x + y;
}


int main()
{
	int sum = Add(2, 3);
	printf("%d\n", sum);//（）就是函数调用操作符，Add，2，3都是（）的操作数。

	return 0;
}