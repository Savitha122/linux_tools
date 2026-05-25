#include <stdio.h>

void show_file(const char *filename)
{
    FILE *fp = fopen(filename, "r");
    char ch;

    if (!fp)
    {
        printf("Cannot open file\n");
        return;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);
}

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        printf("Usage: ./mycat file\n");
        return 1;
    }

    show_file(argv[1]);
    return 0;
}
