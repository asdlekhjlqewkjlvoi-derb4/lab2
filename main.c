#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    char first[255], last[255];
    printf("введите имя: ");
    fgets(first, 255, stdin);
    first[strlen(first)-1] = '\0';
    
    printf("введите фамилию: ");
    fgets(last, 255, stdin);
    last[strlen(last)-1] = '\0';
    
    printf("привет, %s %s!\n", first, last);
    printf("правка от коллаборатора\n");
    return 0;

}