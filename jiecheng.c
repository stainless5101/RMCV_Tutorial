#include <stdio.h>
#include <stdlib.h>
// 递归函数计算阶乘
unsigned long long factorial(int n) {
    // 基本情况：0! = 1，同时处理n为负数的情况
    if (n <= 0) {
        return 1;
    }
    // 递归调用：n! = n × (n-1)!
    return n * factorial(n - 1);
}

int main() {
    int n;
    printf("请输入一个非负整数: ");
    scanf("%d", &n);
    
    // 计算并输出阶乘结果
    unsigned long long result = factorial(n);
      printf("%d! = %llu\n", n, result); 
    
 
    system("pause");
       return 0;

        
}
