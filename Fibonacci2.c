#include <stdio.h>
int fib(int n)//求第n个fib数
{
    if(n==1 || n==2)return 1;
    int a=1,b=1,c;
    for(int i=3;i<=n;i++)
    {
        c=a+b;
        a=b;
        b=c;
    }
    return 0;

    
}
int main()
{
    int n;//n是行数
    int a;//扫进去的每个数
     scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
       scanf("%d",&a);//读取第i组的a
       printf("%d\n",fib(a));

    }
    return 0;
}