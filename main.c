#include <stdio.h>

int combination(int now, int real)
{
    /*0個選ぶ場合、またはすべて選ぶ場合は1通り*/
    if (real == 0 || real == now) {
        return 1;
    }

    /* 組み合わせの公式を使って再帰的に計算する*/
    return combination(now - 1, real - 1)
         + combination(now - 1, real);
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
