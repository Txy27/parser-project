#include <stdio.h>
#include <string.h>
#include "parser.h"  // 引入自定义头文件

int main() {
    char input[100];  // 定义输入字符串缓冲区

    // 提示用户输入
    printf("请输入一个字符串（最多99个字符）：");
    fgets(input, sizeof(input), stdin);

    // 去除 fgets 读取的换行符（若存在）
    input[strcspn(input, "\n")] = '\0';

    // 调用 parser 模块的函数
    int digit_count = count_digits(input);
    int letter_count = count_letters(input);

    // 输出结果
    printf("\n字符串解析结果：\n");
    printf("数字个数：%d\n", digit_count);
    printf("字母个数：%d\n", letter_count);

    return 0;
}
