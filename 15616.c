#include <stdio.h>  
int stringLength(char str[])  
{ 
    int length = 0; 
    while (str[length] != '\0')  
 { 
        length++; 
    } 
    return length; 
} 
void stringConcatenate(char str1[], char str2[], char result[])  
{ 
    int i = 0, j = 0;  
     while (str1[i] != '\0')  
 { 
          result[i] = str1[i]; 
          i++; 
     } 
     while (str2[j] != '\0')  
 { 
          result[i] = str2[j]; 
          i++; 
         j++; 
     } 
     result[i] = '\0';
     void stringReverse(char str[])  
{ 
    int length = stringLength(str); 
    for (int i = 0; i < length / 2; i++)  
    { 
        char temp = str[i]; 
        str[i] = str[length - i - 1]; 
        str[length - i - 1] = temp; 
    } 
} 
 
int main()  
{ 
    char str1[100], str2[100], concat[200]; 
 
    // Input first string 
    printf("Enter the first string:\n"); 
    scanf("%s",str1);   
 
    // Input second string 
    printf("Enter the second string:\n"); 
    scanf("%s",str2); 
     
    // Find string length 
    printf("Length of the first string: %d\n", stringLength(str1)); 
 
    // Concatenate strings 
    stringConcatenate(str1, str2, concat); 
    printf("Concatenated string: %s\n", concat); 
 
    // Reverse the first string 
    stringReverse(str1); 
    printf("Reversed first string: %s\n", str1); 
    return 0; 
}
}
