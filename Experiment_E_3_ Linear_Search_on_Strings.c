
#include <stdio.h>
#include <string.h>

int main()
{
    char a[50][50],key[50];
    int n,i;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter strings: ");
    for(i=0;i<n;i++)
        scanf("%s",a[i]);

    printf("Enter string to search: ");
    scanf("%s",key);

    for(i=0;i<n;i++)
        if(strcmp(a[i],key)==0) {
            printf("Found at position %d",i+1);
            return 0;
        }

    printf("Not Found");
    return 0;
}
