// #include<stdio.h>
// int main(){
//     char str1[] = {"This is  string1"};
//     char str2[] = {"This is  string2"};
//     int count = 0;


//     while(str1[count] != '\0'){
//         ++count;
//     }
//         printf("The length of the string %s is %d characters\n", str1,count);
    

//         count = 0;
//         while(str2[count] != '\0'){
//             ++count;
//         }

//         printf("The length of the string %s ia %d characters\n " , str2,count);
// }



#include<stdio.h>
#include <stdbool.h>

int strilen(char str[]);
void concat(const char str1[],const char str2[]);
bool equals(char s1[], char s2[]);

int strilen(char str[]){

    int count = 0;
    while(str[count] != '\0'){
    ++count;
    }

   return count;
 }

void concat(const char str1[],const char str2[]){

    int i = 0;
    int j =0;

    char result[100] = {};
 
    for( i = 0;str1[i] != '\0';i++){
    result[i] = str1[i];
   }
   for( j = 0; str2[j] != '\0';j++){
    result[i+j] =str2[j];
   }
      result[i + j] = '\0';
   
   printf("the concat of the two strings %s \n" , result);

}

  bool equals(char s1[], char s2[]){
    int i =0;
    
     while (s1[i] == s2[i] && s1[i] != '\0' && s2[i] != 0){
        ++i;
     }
     if(s1[i] == '\0' && s2[i] == '\0'){
       return  true;
     }
     else{
    return  false;
     }
}

int main(){

int len = strilen("Ashwini");

printf("The length of the string is %d \n", len);

concat("Ashwini" ,"Virat");

printf("%d", equals("ababa", "abab"));

}
