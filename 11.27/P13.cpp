#include <stdio.h>
#include <stdlib.h>

void printArray(const int a[][3]);

int main(void)
{
    // array1: 完整初始化 2x3 陣列
    int array1 [2][3]={{1,2,3},{4,5,6}}; 
    
    // array2: 初始化值不足 (共 5 個值)，最後一個元素會自動設為 0
    int array2[2][3]={1,2,3,4,5}; 
    
    // array3: 使用巢狀大括號初始化，每列不足的元素會自動設為 0
    int array3[2][3]={{1,2},{4}};
    
    printf("Values in array1 by row are: \n");
    printArray(array1);
    
    printf("Values in array2 by row are: \n");
    printArray(array2);
    
    printf("Values in array3 by row are: \n");
    printArray(array3);
    
    return 0;
}

// 函式定義: 印出 2x3 的二維陣列
void printArray(const int a[][3])
{
    int i; 
    int j; 
    
    for (i=0;i<=1;i++)
    {
        for (j=0;j<=2;j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n"); 
    }
}