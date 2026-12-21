#include <stdio.h>

int combination(int n, int r)
{
    /*0個選ぶ場合、またはすべて選ぶ場合は1通り*/
    if (r == 0 || r == n) {
        return 1;
    }

    /* 組み合わせの公式を使って再帰的に計算する*/
    return combination(n - 1, r - 1)
         + combination(n - 1, r);
}

int main(void)
{
    int total, select;

    if (scanf("%d %d", &total, &select) != 2) {
        return 0;
    }

    printf("%d\n", combination(total, select));

    return 0;
}
