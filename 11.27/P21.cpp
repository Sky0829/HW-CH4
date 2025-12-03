#include <stdio.h>
#include <stdlib.h>

void staticArrayInit(void);
void automaticArrayInit(void);

int main (void)
{
    printf("First call to each function:\n");
    staticArrayInit();
    automaticArrayInit();

    printf("\n\nSecond call to each function:\n");
    staticArrayInit();
    automaticArrayInit();
    
    printf("\n");
    system("pause");
    return 0;
}

// 靜態陣列初始化: 陣列保留上一次呼叫後的數值
void staticArrayInit(void)
{
    static int array1[3]; // 宣告為 static，未明確設定初值時，編譯器會自動設為零
    int i;
    
    printf("\nValues on entering staticArrayInit:\n");
    for ( i=0;i<=2; i++)
        printf("array1[%d] =%d ", i, array1[i]);

    printf("\nValues on exiting staticArrayInit:\n");
    for ( i=0;i<=2;i++)
        printf("array1[%d] =%d ", i, array1[i]+=5); // 增加 5
}

// 自動陣列初始化: 每次呼叫函式時都會重新初始化
void automaticArrayInit(void)
{
    int array2[3]={1,2,3}; // 自動陣列，每次呼叫時都會重新初始化為 {1, 2, 3}
    int i;
    
    printf("\nValues on entering automicArrayInit:\n");
    for ( i=0;i<=2;i++)
        printf("array2 [%d] =%d ", i, array2[i]);

    printf("\nValues on exiting automicArrayInit:\n");
    for ( i=0;i<=2;i++)
        printf("array2 [%d] =%d ", i, array2[i]+=5); // 增加 5
}