#include <stdio.h>

int main() {
    // Write your solution here
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);

    for(int i=0;i<n;i++)
    printf("%d ",a[i]);
    return 0;
}
