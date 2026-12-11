#include <stdio.h>

const char *lib01_version(void);
const char *lib02_version(void);

int main(void)
{
    printf("%s\n", lib01_version());
    printf("%s\n", lib02_version());
    return 0;
}

