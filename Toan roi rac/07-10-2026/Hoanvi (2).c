#include<stdio.h>
#define MAX 10
int a[MAX];
int count, stop, n=5;
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void Khoitao()
{
    int i;
    for (i=1; i<=n; i++)
        a[i] = i;
    count =0;
    stop = 0;//false
}
void Sinh_Hoanvi()
{
    int i, j;
    j=n-1;//tim vi tri j sao cho a[j]<a[j+1]
    while (a[j] > a[j+1])
    {
        j--;
    }
    //Tim a[i]> a[j]
    i = n;
    while (a[j]>a[i])
        i--; //tìm được a[i]>a[j]
    //Doi cho a[i] với a[j]
    swap(&a[i],&a[j]);
    //Lật ngược doan a[j+1] den a[n]
    int x, y;
    x = n;
    y = j+1;
    while (x>y)
    {
        swap(&a[x],&a[y]);
        x--;
        y++;
    }
}

int main()
{
    Khoitao();
    while (!stop)
    {
        int i;
        stop = 1;
        for (i=1; i<n; i++)
        {
            if (a[i]<a[i+1])
                stop = 0;
        }
        count ++;
        printf("%d.",count);
        for (i=1; i<=n; i++)
            printf("%3d",a[i]);
        printf("\n");
        Sinh_Hoanvi();
    }
    return 0;
}
