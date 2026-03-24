#include <stdio.h> 
#include "cstack.h" 

/* 
   Author: Ashley G. Reynolds
   Course: Data Structures 
   Program Summary: This program will use a stack for data management that operates on a last-in first-out basis.  
*/
 
int main(void) {
   cstack top; //Declare the stack pointer*/
   char string_input[31]; //Max # of characters +1
   char cpopped;
   int i=0;
   
   init_cstack(&top); //Initalize stack. top points to NULL - refer cstack.c line 7-8
   
   printf("Enter a string: "); //get input
   gets(string_input);
   printf("string: %s\n", string_input);

   while (string_input[i] != '\0') {  //push each character onto stack 
         pushc(&top, string_input[i]);
         i++;
   }
   
   printf("\nSTACK CONTENTS: \n");
   print_cstack(top); //print stack
   
   printf("\nPOPPING CHARACTERS: \n");
   while (!is_cempty(top)) {
         cpopped = popc(&top);
         printf("-->%c<--\n", cpopped); //pop and print each char with -><-
   }

   printf("What's in the stack after popping?\n");
   if (!is_cempty(top)){
      print_cstack(top);     //print empty stack 
   }else{
      printf("The stack is empty!\n");
   }

return 0;
}