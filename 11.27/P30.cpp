#include <stdio.h>
#include <stdlib.h>

void inverse(int *); // 函式原型宣告，傳入一個整數指標 (即陣列的起始位址)

int main()
{
    int a[3]={3,5,7}, i;
    
    // 印出原始陣列
    for ( i=0; i<3; i++)
        printf("%d ",a[i]);
    printf("\n");

    inverse(a); // 傳入陣列名稱 (即起始位址)

    // 印出反轉後的陣列
    for ( i=0; i<3; i++)
        printf("%d ",a[i]);
    printf("\n");

    system("pause");
    return 0;
}

// 函式定義 - inverse (Call by Address)
void inverse(int *b) // 接收陣列的起始位址
{
    int tmp[3],i;
    
    // 將 b 陣列 (即 a 陣列) 的元素反向存入暫存陣列 tmp
    for ( i=0; i<3; i++)
        tmp[2-i]=b[i]; 
    
    // 將暫存陣列 tmp 的元素存回 b 陣列 (即 a 陣列)
    for ( i=0; i<3; i++)
        b[i]=tmp[i];
}