#include<stdio.h>
#define MAX 20
int p[MAX], b[MAX];
int X[MAX] = {0, 123, 456, 789};
//char Names[MAX][MAX] = {"","An", "Chi", "Binh", "Dzung"};
//Mang p luu tru hoan vi
//Mang b luu trang thai gia tri j da duoc dung hay chua
int n;
int count;
void Init()
{
    int i;
    n = 4;
    for (i=1; i<=n; i++)
        b[i] = 1;
    count = 0;
}
void Show()
{
    int i;
    count++;
    printf("%d.",count);
    for (i=1; i<=n; i++)
    {
        printf("%3d",p[i]);
        //printf("%5d",X[p[i]]);
        //printf("%10s",Names[p[i]]);
    }
    printf("\n");
}
void Try(int i)
{
    int j;
    for (j=1; j<=n; j++)
    {
        if (b[j]==1) //Neu gia tri j chua duoc dung
        {
            p[i] = j;
            b[j] = 0;
            if (i==n)
                Show();
            else
                Try(i+1);
            b[j] = 1;
        }
    }
}
int main()
{
    Init();
    Try(1);
    return 0;
}
