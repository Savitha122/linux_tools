#include <stdio.h>
#include <dirent.h>

void list_files()
{
    struct dirent *d;
    DIR *dir = opendir(".");

    if (!dir)
    {
        printf("Cannot open directory\n");
        return;
    }

    while ((d = readdir(dir)) != NULL)
    {
        printf("%s\n", d->d_name);
    }

    closedir(dir);
}

int main()
{
    list_files();
    return 0;
}
