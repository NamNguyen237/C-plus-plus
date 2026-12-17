#include<stdio.h>
#define MAX 20
int binary[20];
int n;
int count;
void Init()//Khoi tao
{
    n = 5;
    count = 0;
}
void Show()//hien thi day nhi phan ket qua
{
    int i;
    count++;
    printf("%d.",count);
    for (i=1; i<=n; i++)
    {
        printf("%3d",binary[i]);
    }
    printf("\n");
}
void Try(int i)//Xac dinh PT x_i
{
    int j;
    for (j=0; j<=1; j++)
    {
        binary[i] = j;
        if (i==n)
            Show();
        else Try(i+1);

    }
}
int main()
{
    Init();
    Try(1);
    return 0;
}
