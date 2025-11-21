#include "reverse.h"
#include <stdio.h>
#include <string.h>

#define MAX_LEN 81  // 最长80字符+结束符

int main() {
    char line[MAX_LEN];
    // 逐行读取输入
    while (fgets(line, MAX_LEN, stdin) != NULL) {
        reverse_line(line);
        printf("%s\n", line);
    }
    return 0;
}