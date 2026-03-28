#include <stdio.h>

int duplicate (int arr[], int n){
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                return 1;
            }
        }
        
    }
return 0;

}

int main(){
    int n;
    printf("enter the number of elements: \n");
    scanf("%d",&n);
    int nums[n];
    printf("Enter array elements\n");
    for(int i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    int ans=duplicate(nums,n);
    if(ans==1){
        printf("true\n");
    }
    else{
        printf("false\n");
    }
    return 0;
}
