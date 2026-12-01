#include <stdio.h>
char memory[65536];
char data[256*1024];
int main(void) {
    setbuf(stdin, NULL);
    long long sum = 0;
    int n = 0;
    int ch;
    while ((ch = getchar()) >= '0' && ch <= '9') {
        n = n * 10 + (ch - '0');
    }
    if (n > 100000) {
        n = 100000;
    }
    for (int i = 1; i <= n; i++) {
        sum += i;
        memory[i % 65536] = i%256;
        data[i % (256*1024)] = (sum+i)%256;
    }
    if (sum == 0){
        putchar('0');
    }
    else{
        char digits[25];
        int len = 0;
        while (sum > 0) {
            digits[len++] = (sum % 10) + '0';
            sum /= 10;
        }
        for (int j = len - 1; j >= 0; j--) {
            putchar(digits[j]);
        } 
    }
    putchar('\n');
    return 0;
}