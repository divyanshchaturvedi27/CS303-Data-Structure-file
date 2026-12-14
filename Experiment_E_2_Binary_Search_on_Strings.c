
#include <stdio.h>
#include <string.h>

int main()
{
    char a[50][50], key[50];
    int n,l=0,r,m,i;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter sorted strings: ");
    for(i=0;i<n;i++)
        scanf("%s",a[i]);

    printf("Enter string: ");
    scanf("%s",key);

    r=n-1;
    while(l<=r) {
        m=(l+r)/2;
        if(strcmp(a[m],key)==0) {
            printf("Found at position %d",m+1);
            return 0;
        }
        if(strcmp(a[m],key)<0) l=m+1;
        else r=m-1;
    }

    printf("Not Found");
    return 0;
}
