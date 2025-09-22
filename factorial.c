#include <stdio.h>

void factorial(int n)
{
      scanf("%d",&n);
    if(n>0)
    {
        n*=n-1;
        factorial(n-1);
        printf("%d\n",n);
    }

}
int main()
{
  
   int n=0;
   factorial(n);
   return 0;    

}
