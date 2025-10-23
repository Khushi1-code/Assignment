#include "mylib.h"
#include <math.h>

int reverseDigits(int n) {
    int r = 0;
    while (n > 0) {
        r = r * 10 + n % 10;
        n /= 10;
    }
    return r;
}

int isArmstrong(int num) {
    int n = num, count = 0, sum = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    n = num;
    while (n > 0) {
        int d = n % 10;
        int p = 1;
        for (int i = 0; i < count; i++)
            p *= d;
        sum += p;
        n /= 10;
    }
    return sum == num;
}

int isAdams(int num) {
    int sq = num * num;
    int rev = reverseDigits(num);
    int revsq = rev * rev;
    return reverseDigits(sq) == revsq;
}

int isPrime(int num) {
    if (num < 2) return 0;
    for (int i = 2; i * i <= num; i++)
        if (num % i == 0)
            return 0;
    return 1;
}

int isPrimePalindrome(int num) {
    return isPrime(num) && num == reverseDigits(num);
}
