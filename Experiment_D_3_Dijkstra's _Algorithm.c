
#include <stdio.h>

int main()
{
    int a[4][4]={{0,10,6,0},{10,0,5,15},
                 {6,5,0,4},{0,15,4,0}};
    int d[4]={0,999,999,999}, v[4]={0};
    int i,j,min,u;

    for(i=0;i<4;i++) {
        min=999;
        for(j=0;j<4;j++)
            if(!v[j] && d[j]<min)
                min=d[j],u=j;

        v[u]=1;
        for(j=0;j<4;j++)
            if(a[u][j] && !v[j] && d[u]+a[u][j]<d[j])
                d[j]=d[u]+a[u][j];
    }

    printf("Vertex  Distance\n");
    for(i=0;i<4;i++)
        printf("%d       %d\n",i,d[i]);

    return 0;
}
