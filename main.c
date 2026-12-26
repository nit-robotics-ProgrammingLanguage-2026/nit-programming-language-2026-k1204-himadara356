#include <stdio.h>

int fsiki(int aone, int btwo)
{
    if (btwo == 0 || btwo == aone) return 1;
    // もし入力された数値でbtwo＝0かaone=btwoがあれば1として送り返す
    return fsiki(aone - 1, btwo - 1) + fsiki(aone - 1, btwo);
    // 入力された2つの数値を上の式で足すことでそれを求めて結果を送り返す
}

int main(void)
{
    int xn, yr;
    if (scanf("%d %d", &xn, &yr) != 2) return 0;
    printf("%d\n", fsiki(xn, yr));
    return 0;
}
