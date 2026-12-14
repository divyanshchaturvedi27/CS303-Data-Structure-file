
#include <stdio.h>

int main()
{
    int a[50],n,key,l=0,r,m,i;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter sorted elements: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter element: ");
    scanf("%d",&key);

    r=n-1;
    while(l<=r) {
        m=(l+r)/2;
        if(a[m]==key) {
            printf("Found at position %d",m+1);
            return 0;
        }
        if(a[m]<key) l=m+1;
        else r=m-1;
    }

    printf("Not Found");
    return 0;
}
