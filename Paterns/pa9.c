#include <stdio.h>

int main() {
    char str[10] = "";   
    char ch = 'a';    

 printf("[\n");
  printf("[\\\n");
    printf("[\\]\n");

   
    printf("[\\]]\n");

  
    for(int i = 0; i < 5; i++) {
      
        printf("[\\]]^__`");

        
        printf("%s\n", str);

       
        str[i] = ch++;
        str[i+1] = '\0';
    }

    return 0;
}
