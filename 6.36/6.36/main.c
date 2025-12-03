#include <stdio.h>

void stringReverse(const char str[]) {
    if (*str == '\0')
        return;          // 遇到 '\0' 停止

    stringReverse(str + 1);  // 先遞迴到後面
    putchar(*str);           // 回溯階段印出
}

int main() {
    char s[] = "Hello World";
    stringReverse(s);
    return 0;
}
