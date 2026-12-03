//Frequency of Each Element
#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int n;
    scanf("%d", &n);
    int a[n], visited[n];
    for(int i=0;i<n;i++){
  scanf("%d", &a[i]);
        visited[i]=0;
    }
    for(int i=0;i<n;i++){
        if(visited[i] == 1)
            continue;
        int count = 1;
        for(int j=i+1;j<n;j++){
            if(a[i] == a[j]){
                count++;
                visited[j]=1;
            }
        }
        printf("%d %d\n", a[i],count);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
