
#include <studio.h>

void insert(int arr[],int *n,int pos,int val)
{
    for (int i = *n;i>pos;i--);


}

int main()
{
    int arr[7]= {10,20,30,40,50};

    int N = sizeof(arr) / sizeof(arr[0]);

    for (int i =0;i<N;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}