#include "parser.h"
#include <ctype.h>  // 用于 isdigit()、isalpha() 函数
#include <stddef.h>
// 实现统计数字个数的函数
int count_digits(const char *str) {
    int count = 0;
    if (str == NULL) {  // 处理空指针输入
        return 0;
    }
    // 遍历字符串，判断每个字符是否为数字
    while (*str != '\0') {
        if (isdigit(*str)) {
            count++;
        }
        str++;
    }
    return count;
}

// 实现统计字母个数的函数
int count_letters(const char *str) {
    int count = 0;
    if (str == NULL) {  // 处理空指针输入
        return 0;
    }
    // 遍历字符串，判断每个字符是否为字母
    while (*str != '\0') {
        if (isalpha(*str)) {
            count++;
        }
        str++;
    }
    return count;
}
