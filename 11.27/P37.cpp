#include <stdio.h>
#include <stdlib.h>
#define SIZE 100

// 函式原型宣告
int linearSearch(const int array[], int key, int size);

int main(void)
{
    int a[SIZE];
    int x;
    int searchKey;
    int element;

    // 初始化陣列 a: a[x] = 2 * x (0, 2, 4, ..., 198)
    for ( x=0; x<SIZE; x++)
    {
        a[x]=2*x;
    }

    printf("Enter integer search key:\n");
    scanf("%d", &searchKey); // 輸入要尋找的關鍵值

    element = linearSearch(a, searchKey, SIZE); // 呼叫線性搜尋函式

    if (element != -1) // 檢查是否找到 (函式回傳 -1 表示未找到)
    {
        printf("Found value in element %d\n", element);
    }
    else
    {
        printf("Value not found\n");
    }

    system("pause");
    return 0;
}

// 函式定義 - linearSearch
int linearSearch(const int array[], int key, int size)
{
    int n;

    for (n=0; n < size; ++n) // 逐一檢查陣列的每個元素
    {
        if (array[n] == key) // 若找到相符的關鍵值
        {
            return n; // 傳回該元素的索引
        }
    }
    
    return -1; // 迴圈結束仍未找到，傳回 -1
}