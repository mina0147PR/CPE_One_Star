#include <stdio.h>

#define MAX 105

char grid[MAX][MAX];
int dx[8] = {-1, -1, -1,  0, 0,  1, 1, 1};
int dy[8] = {-1,  0,  1, -1, 1, -1, 0, 1};

int main(void) {
    int n, m;
    int field_count = 0; // 移到迴圈外，跨測資累加

    while (scanf("%d %d", &n, &m) == 2 && (n != 0 || m != 0)) {
        // 讀取地圖
        for (int i = 0; i < n; i++) {
            scanf("%s", grid[i]);
        }

        // 第 2 筆開始，輸出前印出空行
        if (field_count > 0) {
            printf("\n");
        }
        printf("Field #%d:\n", ++field_count);

        // 檢查並轉換
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '*') {
                    putchar('*');
                } else {
                    int count = 0;
                    for (int k = 0; k < 8; k++) {
                        int ni = i + dx[k];
                        int nj = j + dy[k];
                        // 確保不超出邊界
                        if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                            if (grid[ni][nj] == '*') {
                                count++;
                            }
                        }
                    }
                    printf("%d", count);
                }
            }
            putchar('\n');
        }
    }

    return 0;
}