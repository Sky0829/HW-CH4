#include <stdio.h>
#include <stdlib.h>
#define SIZE 5 // 陣列大小，在原始範例中是 5 個元素

void improvedBubbleSort(int a[], int size);

int main(void)
{
    int a[SIZE]={26,5,81,7,63};
    int i;

    printf("Original array: ");
    for (i=0; i<SIZE; i++)
        printf("%4d", a[i]);
    printf("\n\n");

    improvedBubbleSort(a, SIZE);

    printf("\nSorted array: ");
    for (i=0; i<SIZE; i++)
        printf("%4d", a[i]);
    printf("\n");

    system("pause");
    return 0;
}

// 實作優化後的氣泡排序
void improvedBubbleSort(int a[], int size)
{
    int i, j, tmp;
    int swaps_made; // (b) 用於檢查該趟排序是否發生交換

    // 外層迴圈：控制排序趟數
    // size - 1 趟最多需要，但可以提前終止
    for (i = 0; i < size - 1; i++) 
    {
        swaps_made = 0; // 假設本趟未發生交換
        
        // 內層迴圈：進行比較與交換
        // (a) 優化：減少比較次數
        // 由於每趟排序結束後，最後 i 個元素已經在正確位置 (最大值已經沉底)，
        // 因此只需比較 size - 1 - i 次。
        for (j = 0; j < size - 1 - i; j++) 
        {
            if (a[j] > a[j+1])
            {
                // 交換 a[j] 和 a[j+1]
                tmp = a[j];
                a[j] = a[j+1];
                a[j+1] = tmp;
                swaps_made = 1; // 記錄發生了交換
            }
        }
        
        // (b) 優化：提前終止檢查
        printf("Loop %d: (Comparisons: %d)", i, size - 1 - i);
        for (j=0; j<size; j++) printf("%4d", a[j]);
        printf("\n");

        if (swaps_made == 0)
        {
            printf("\nSorting finished early after Loop %d (no swaps made).\n", i);
            break; // 如果該趟未發生任何交換，表示陣列已經完全排序，提前終止
        }
    }
}