#include <stdio.h>

int main(void)
{
    int mat[3][4];
    int row[3] = {0};
    int col[4] = {0};
    int total = 0;

    // 3行4列の整数を入力
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }

    // 行・列・全体の合計を計算
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            row[i] += mat[i][j];
            col[j] += mat[i][j];
            total += mat[i][j];
        }
    }

    // 各行の合計
    printf("row: %d %d %d\n", row[0], row[1], row[2]);

    // 各列の合計
    printf("col: %d %d %d %d\n", col[0], col[1], col[2], col[3]);

    // 全体の合計
    printf("sum: %d\n", total);

    return 0;
}
