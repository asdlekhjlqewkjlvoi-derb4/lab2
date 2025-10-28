int main(int argc, char **argv)
{
    char name[255];
    printf("введите имя: ");
    fgets(name, 255, stdin);
    printf("length = %d\n", strlen(name));
    name[strlen(name)-1] = '\0';
    printf("привет %s!\n", name);
    return 0;
}