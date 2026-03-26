#include<stdio.h>


int main(){
    int n;
    scanf("%d", &n);
    int a[n], minId = 0, maxId = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        if(a[i] <= a[minId]) minId = i;
        if(a[i] > a[maxId]) maxId = i;
    }

    if(minId == n - 1 && maxId == 0) printf("0\n");
    else
        printf("%d\n", maxId + n - minId - ((maxId > minId)? 2 : 1));
    
    
    return 0;
}
    