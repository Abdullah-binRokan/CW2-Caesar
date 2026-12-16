#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// helper functions prototypes
int check_cli_args(int argc, string argv[]);

int main(int argc, string argv[])
{
    // Check if program run with single CLI argument (key) which is positve int
    int exit_status = check_cli_args(argc, argv);
    if (exit_status == 1)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // Prompt user for a plaintext

    // Encrypt plaintext using Caesar's algorithim

    // Output ciphertext
}

// Check CLI args if it is a single CLI arg & positve integer 
int check_cli_args(int argc, string argv[])
{
    if (argc != 2)
    {
        return 1;
    }

    // Terminate if CLI arg contains non digit char
    for (int i = 0, length = strlen(argv[1]); i < length; i++)
    {
        printf("argv[1]: %s\t", argv[1]);
        printf("argv[1][i]: %c\n", argv[1][i]);
        if (!isdigit(argv[1][i]))
            return 1;
    }
    return 0;
}