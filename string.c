/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 8*/

#include <stdio.h>
#include <string.h>


void appendLastThree(char str1[], char str2[]) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int i;

   
    if (len2 >= 3) {
        
        for ( i = 0; i < 3; i++) {
            str1[len1 + i] = str2[len2 - 3 + i];
        }
        str1[len1 + 3] = '\0';
    } else {
        printf("The second string has fewer than 3 characters.\n");
    }
}

int main() {
    char str1[100], str2[100];

    
    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

   
    appendLastThree(str1, str2);

    printf("Resulting first string: %s\n", str1);

    return 0;
}
