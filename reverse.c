#include "reverse.h"
#include <string.h>

void reverse_line(char *line) {
    int len = strlen(line);
    // 去掉换行符（若存在）
    if (line[len-1] == '\n') {
        line[len-1] = '\0';
        len--;
    }
    // 双指针交换字符
    for (int i=0; i < len/2; i++) {
        char temp = line[i];
        line[i] = line[len-1 -i];
        line[len-1 -i] = temp;
    }
}