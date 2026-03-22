#include <stdio.h>

char cookie [] = "ganaste!";
int main ()
{
    char buffer [32];
    printf ("cookie hola: %p, buffer: %p\n", &cookie, &buffer);

    gets(buffer);
    printf(buffer);
    printf("\n");
}