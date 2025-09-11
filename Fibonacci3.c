#include <stdio.h>

int fib(int n) {
    if (n <= 2) return 1;
    int a = 1, b = 1, c;
    for (int i = 3; i <= n; i++) {
        c = a + b;   // ★ 在这打断点看 a、b、c 的变化
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n, a;
    scanf("%d\n", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a);
        printf("%d\n", fib(a));
    }
    return 0;
}
