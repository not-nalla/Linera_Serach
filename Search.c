//--Linear Search for Numbers--

#include<stdio.h>
int main(){
    int n,a[100],key,found=0;
    printf("Enter no of Elements:");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        printf("Enter Element %d :",i+1);
        scanf("%d",&a[i]);
    }

    printf("Enter Element to Search:");
    scanf("%d",&key);

    for(int i=0;i<n;i++){
        if(key == a[i]){
            printf("Element %d found in %d position at %d index!!! ",key,i+1,i);
            found = 1;
        }
    }

    if(!found){
        printf("Element %d not found !!",key);
    }



    return 0;
}

// --Linear Search for String-- 
#include<stdio.h>
#include<string.h>
int main(){
    int n,found=0;
    char a[100][50],key[50];
    printf("Enter no of String:");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        printf("Enter String %d :",i+1);
        scanf("%s",a[i]);
    }

    printf("Enter Element to Search:");
    scanf("%s",key);

    for(int i=0;i<n;i++){
        if(strcmp(a[i],key) == 0){
            printf("String %s found in %d position at %d index!!! ",key,i+1,i);
            found=1;
        } 
    }
        if(!found){
            printf("String %s not found !!",key);
        }
    
    return 0;
}

