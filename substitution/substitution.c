#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int validate_key(char *key);

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }
    char *key = argv[1];

    if (!validate_key(key))
    {
        printf("Key must contain 26 unique alphabetical character.\n");
        return 1;
    }
    char plaintext[1024];
    printf("plaintext: ");
    fgets(plaintext, sizeof(plaintext), stdin);

    char ciphertext[1024];
    int len = strlen(plaintext);

    for (int i = 0; i < len; i++)
    {
        char c = plaintext[i];
        if (isalpha(c))
        {
            int index = tolower(c) - 'a';
            char substitute = key[index];
            ciphertext[i] = isupper(c) ? toupper(substitute) : tolower(substitute);
        }
        else
        {
            ciphertext[i] = c;
        }
    }
    ciphertext[len] = '\0';
    printf("Ciphertext: %s", ciphertext);
    return 0;
}

int validate_key(char *key)
{
    if (strlen(key) != 26)
        return 0;

    int seen[26] = {0};

    for (int i = 0; i < 26; i++)
    {
        if (!isalpha(key[i]))
            return 0;

        int index = tolower(key[i]) - 'a';
        if (seen[index])
            return 0;
        seen[index] = 1;
    }
    return 1;
}
