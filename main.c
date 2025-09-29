#include <stdio.h>
int main() {
    int current_time;
    printf("Enter the current time (between 0-24):");
    scanf("%d",&current_time);
    printf("the current time is %d \n",current_time );
     
     if(6<current_time && current_time<18){
     printf("Lights OFF");
     //condition to stay lights OFF
     }
     
     else{
     printf("Lights ON");
     //condition to stay lights ON}
     }
}
