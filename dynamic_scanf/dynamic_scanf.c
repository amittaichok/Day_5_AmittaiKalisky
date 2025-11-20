/*------------------------------------------------------
* Filename: dynamic_scanf.c
* Description: exercise
* Author: Amittai Kalisky
-------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>
char* dyn_scanf(void);


/*------------------------------------------------------
* Function Name - dyn_scanf
*
* Function Purpose - [demonstrates proper documentation] 
*
* Parameters –  None
*
* Return Values - [possible return value]
*
* Author - Amittai Kalisky
-------------------------------------------------------*/
char* dyn_scanf(void){
    printf("Please enter a string:\n");
    int c = 0;
    char *str = malloc(sizeof(char));
    char *tmp = NULL;
    int count = 0;
    
    while ((c = getc(stdin)) != EOF && ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))){
        tmp = realloc(str, count + 1);
        if(tmp == NULL){
            printf("Realloc failed!");
            free(str);
            return NULL;
        }
        tmp[count] = c;
        str = tmp;
        count ++;
    }

    tmp = realloc(str, count + 1);
    if(tmp == NULL){            
        printf("Realloc failed!");
        free(str);
        return NULL;
    }
    tmp[count] = '\0';
    str = tmp;
    /*free and return*/
    return str;
}
/*------------------------------------------------------
* Function Name - main
*
* Function Purpose - main
*
* Parameters –  None
*
* Return Values - 0 if finished. 1 if exception.
*
* Author - Amittai Kalisky
-------------------------------------------------------*/
int main() {
    // Your code here
    char * str = dyn_scanf();
    char* p = str;

    if (str == NULL) {
        return 1;
    }

    printf("The string you entered is:\n");
    while(*p != '\0'){
        printf("%c", *p);
        p++;
    }

    free (str);
    return 0;
}