#include <stdio.h>

void copy_file(const char *src, const char *dest)
{
    FILE *fs = fopen(src, "r");
    FILE *fd = fopen(dest, "w");

    char ch;

    if (!fs || !fd)
    {
        printf("File error\n");
        return;
    }

    while ((ch = fgetc(fs)) != EOF)
    {
        fputc(ch, fd);
    }

    fclose(fs);
    fclose(fd);
}

int main(int argc, char *argv[])
{
    if (argc < 3)
    {
        printf("Usage: ./mycp src dest\n");
        return 1;
    }

    copy_file(argv[1], argv[2]);
    return 0;
}
