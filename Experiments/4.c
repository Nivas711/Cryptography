#include <stdio.h>
#include <string.h>
int main()
{
    char p[100], key[100];
    int i;
    printf("Enter plaintext: ");
    scanf("%s", p);
    printf("Enter key: ");
    scanf("%s", key);
    for(i=0; p[i]!='\0'; i++)
        p[i] = (p[i]-'A' + key[i%strlen(key)]-'A')%26 + 'A';
    printf("Ciphertext: %s", p);
    return 0;
}
