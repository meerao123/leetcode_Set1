#include <stdio.h>
int n;

void array_concat(int nums[],int n,int ans[]){
    for(int i=0;i<n;i++){
        ans[i]=nums[i];
        ans[i+n]=nums[i];
    }
}

int main(){
    printf("Enter number of elements:\n");
    scanf("%d",&n);
    int nums[n],ans[2*n];

    printf("enter original array:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    array_concat(nums,n,ans);
    printf("output:\n");
    for(int i=0;i<2*n;i++){
        printf("%d ",ans[i]);
    }
    return 0;
}
