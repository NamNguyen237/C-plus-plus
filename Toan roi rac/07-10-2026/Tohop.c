#include<stdio.h>
#define MAX 20
int c[MAX];
int n, m, count;
void Init()
{
    n = 5;
    m = 3;
    count = 0;
    c[0] = 0;
}
void Show()
{
    int i;
    count++;
    printf("%d.",count);
    for (i=1; i<=m; i++)
        printf("%3d",c[i]);
    printf("\n");
}
void Try(int i)
{
    int j;
    for (j=c[i-1]+1; j<=n-m+i; j++)
    {
        c[i] = j;
        if (i==m)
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
