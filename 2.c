#include<stdio.h>
int main()
{
    int n,d;
    int arr[n];
    printf("Enter the Size of the Array:");
    scanf("%d",&n);
    printf("Enter the Elements:");
    for(int i=0;i<n;i++)
    {
      scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        int d=0;
        for(int j=0;j<i;j++)
        {
            if(arr[i]==arr[j])
            {
                d=1;
            }
        }
    if(d==0)
    {
        printf("%d",arr[i]);
    }
}
    return 0;
}
