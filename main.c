#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    char name[255];
    printf("введите имя: ");
    fgets(name, 255, stdin);
    name[strlen(name)-1] = '\0';
    printf("привет, %s!\n", name);
    return 0;
}