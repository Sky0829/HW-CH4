#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 7 // 陣列大小為 7，索引 1~6 對應骰子點數

int main(void)
{
    int face;
    int roll;
    int frequency[SIZE] = {0}; // 陣列所有元素初始化為 0

    srand(time(NULL));

    for (roll = 1; roll <= 6000; roll++)
    {
        face = 1 + rand()%6; // 產生 1 到 6 的隨機點數
        ++frequency[face];   // 增加對應點數的次數
    }

    printf("%s%17s\n", "Face", "Frequency");
    
    for(face=1; face<SIZE; face++) // 從索引 1 開始印到 SIZE-1 (即 6)
    {
        printf("%4d%17d\n", face, frequency[face]);
    }

    system("pause");
    return 0;
}