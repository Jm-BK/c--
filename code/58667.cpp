#include <stdio.h>
int main() {
    int s;
    char c;
    scanf("%d %c", &s, &c);
    if (s< 0 || s > 100 || (c != 'A' && c != 'B' && c != 'C')) {
        printf("输入错误\n");
        return 0;
    }  // 出错判断
  // 因为成绩是整数，所以 89.5 就是 90，79.5 就是 80
    switch (s / 10) {
        case 10:
        case 9:
            //成绩 >= 90
            switch (c) {
                case 'A': printf("一等奖学金\n"); break;
                case 'B': printf("鼓励奖\n"); break; // 成绩够但德育不是优，属于鼓励奖
                case 'C': printf("无奖\n"); break;   //   }
            break;
        case 8:
            // 对应成绩 >= 80 且 < 90
            switch (c) {
                case 'A':
                case 'B': printf("二等奖学金\n"); break;
                case 'C': printf("无奖\n"); break;
            }
            break;  
        case 7:
            //成绩 >= 70 且 < 80
            switch (c) {
                case 'A':
                case 'B': printf("三等奖学金\n"); break;
                case 'C': printf("无奖\n"); break;
            }
            break;
        case 6:
            //成绩 >= 60 且 < 70
            switch (c) {
                case 'A':
                case 'B': printf("鼓励奖\n"); break;
                case 'C': printf("无奖\n"); break;
            }
            break;
        default:
            // 对应成绩 < 60
            printf("无奖\n");
            break; }
    return 0;}}
