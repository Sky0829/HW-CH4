// 檔案應存為 main.cpp 或其他 .cpp 副檔名
#include <stdio.h>
#include <stdlib.h>

int addbyone (int &xref) // 函式定義使用參考 int &
{
    xref++;
    printf("xref=%d\n", xref);
    return xref;
}

void main ()
{
    int x=100;
    int y=addbyone(x); // 函式呼叫直接傳變數
    
    printf("x=%d\n",x); // x 的值被更改為 101
    
    system("pause");
}