#include <stdio.h>

int fibonacci(int n) {
    if (n == 1 || n == 2) return 1;
    int a = 1, b = 1, c;
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n;
    scanf("%d", &n);  // 先读取组数
    int a[100];  // 存输入
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);  // 读入所有测试数据
    }

    // 输入读完之后再统一输出
    for (int i = 0; i < n; i++) {
        printf("%d\n", fibonacci(a[i]));
    }

    return 0;
}
