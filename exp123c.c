#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    char choice;      // 存储菜单选择
    char continueAsk; // 存储是否继续

    do {
        // --- 输出三个问题菜单 ---
        printf("--- 请选择要解决的问题 ---\n");
        printf("1. 输出圆周率（保留2位小数）\n");
        printf("2. 输出字符对应的 ASCII 码\n");
        printf("3. 计算两个整数的和与差\n");
        printf("请输入数字 (1-3): ");

        // 注意：在输入字符前加个空格，可以过滤掉之前遗留的回车符
        scanf(" %c", &choice);

        // --- 处理具体逻辑 ---
        switch (choice) {
        case '1': {
            double pi = 3.14159;
            // %.2f 表示保留两位小数
            printf("圆周率保留两位小数为: %.2f\n", pi);
            break;
        }
        case '2': {
            char ch;
            printf("请输入一个字符: ");
            scanf(" %c", &ch);
            // %d 以整数形式输出，%c 以字符形式输出
            printf("字符 '%c' 对应的 ASCII 码是: %d\n", ch, ch);
            break;
        }
        case '3': {
            int a, b;
            printf("请输入两个整数（用空格隔开）: ");
            if (scanf("%d %d", &a, &b) == 2) {
                printf("它们的和是: %d\n", a + b);
                printf("它们的差是: %d\n", a - b);
            }
            break;
        }
        default:
            printf("无效的选择，请输入 1, 2 或 3。\n");
        }

        // --- 询问是否继续 ---
        printf("\n是否继续回答问题？(y/n): ");
        scanf(" %c", &continueAsk);
        printf("\n");

    } while (continueAsk == 'y' || continueAsk == 'Y');

    printf("程序已结束，再见！\n");

    return 0;
}