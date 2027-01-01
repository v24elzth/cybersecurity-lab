#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        printf("Usage: %s <log_file>\n", argv[0]);
        return 1;
    }

    FILE *f = fopen(argv[1], "r");

    if (!f)
    {
        printf("Cannot open file\n");
        return 1;
    }

    char buffer[128];

    if (fgets(buffer, sizeof(buffer), f) == NULL)
    {
        fclose(f);
        return 1;
    }

    /* Format String Vulnerability (CWE-134) */
    printf(buffer);

    fclose(f);

    return 0;
}