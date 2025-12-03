#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

// 函式原型宣告
void modifyArray(int b[], int size);
void modifyElement(int e);

int main(void)
{
    int a[SIZE] = {0,1,2,3,4};
    int i;
    
    // 傳遞整個陣列 (Call by reference)
    printf("Effects of passing entire array by reference:\n\nThe"
           " values of the original array are:\n");
    for ( i=0;i<SIZE; i++)
    {
        printf("%3d",a[i]);
    }
    printf("\n");
    
    modifyArray(a, SIZE); // 陣列 a 的內容會被修改
    
    printf("The values of the modified array are:\n");
    for ( i=0;i<SIZE; i++)
    {
        printf("%3d",a[i]);
    }

    // 傳遞陣列元素 (Call by value)
    printf("\n\n\nEffects of passing array element"
           " by value:\n\nThe value of a [3] is %d\n", a[3]);
    modifyElement(a[3]); // 傳遞 a[3] 的值 (6)
    printf("The value of a[3] is %d\n", a[3]); // a[3] 的值仍為 6

    system("pause");
    return 0;
}

// 函式定義 - modifyArray (Call by reference)
void modifyArray(int b[], int size)
{
    int j;
    
    for ( j=0;j<size; j++)
    {
        b[j] *= 2; // 直接修改傳入陣列 b (即 main 中的 a) 的元素
    }
}

// 函式定義 - modifyElement (Call by value)
void modifyElement(int e)
{
    // 參數 e 接收的是 a[3] 的拷貝值 (6)
    printf("Value in modifyElement is %d\n", e *= 2); // e 的值變為 12
    // 但原陣列 a[3] 的值不受影響
}