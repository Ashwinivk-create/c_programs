#include<stdio.h>

int main(){
    
int grades[5];
int count = 5;
 long sum =0;
 float average =0;

  printf("Enter 5 grades");

 for(int i =0;i<count;i++){
   
    scanf("%d", &grades[i]);
    sum += grades[i];
    
 }

 average = sum/count;
 printf("%f" , average);

}