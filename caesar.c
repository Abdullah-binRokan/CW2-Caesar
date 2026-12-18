#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Helper functions prototypes
int check_cli_args(int argc, string argv[]);
void encrypt_text(string text, string key);
char rotate_letter(char letter, int key, char last_alpha_letter);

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
    string text = get_string("plaintext:  ");

    // Encrypt plaintext using Caesar's algorithim
    encrypt_text(text, argv[1]);

    // Output ciphertext
    printf("ciphertext: %s\n", text);
    return 0;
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
        if (!isdigit(argv[1][i]))
            return 1;
    }
    return 0;
}

// Encrypt plaintext using Caesar's algorithim
void encrypt_text(string text, string key)
{
    // Convert the key from string to int
    int shift = atoi(key);
    for (int i = 0, length = strlen(text); i < length; i++)
    {
        if (isupper(text[i]))
        {
            text[i] = rotate_letter(text[i], shift, 'Z');
        }
        else if (islower(text[i]))
        {
            text[i] = rotate_letter(text[i], shift, 'z');
        }
    }
}

// Rotate a letter using a key
char rotate_letter(char letter, int key, char last_alpha_letter)
{
    // Make it wrap around from last letter (e.g.'Z' to 'A') 
    const int ALPHA_COUNTS = 26;
    if (letter + key % 26 > last_alpha_letter)
    {
        return letter + key % 26 - ALPHA_COUNTS;
    }

    return letter + key % 26;
}