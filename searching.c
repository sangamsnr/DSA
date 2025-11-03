#include <stdio.h>
#include<stdlib.h>

int main(){
    int item, i=0;
    int a[5]= {20,30,40,50,60};
    printf("Enter searchilng item");
    scanf("%d",&item);

    while (i<5)
    {
      if (a[i]==item){
        printf("Item found at %d",i);
        exit(0);
}
  ++i;

    }
    if(i>=5){
        printf("Item not found");
        exit(0);

    }
    return 0;
    

}