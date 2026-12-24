// hellogit.c - 第一个提交到 GitHub 的 C 程序
// 编译：gcc hellogit.c -o hellogit

#include <stdio.h>

static void print_greeting(int times)
{
    for (int i = 1; i <= times; ++i) {
        printf("Hello, GitHub! #%d\n", i);
    }
}

int main(void)
{
    print_greeting(1);
    print_greeting(2);
    print_greeting(3);
    print_greeting(4);
    print_greeting(5);
    print_greeting(6);
    print_greeting(7);
    print_greeting(8);
    printf("---\n");
    printf("Done from VS Code.\n");
    return 0;
}
