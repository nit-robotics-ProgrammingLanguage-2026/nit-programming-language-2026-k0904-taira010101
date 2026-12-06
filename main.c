#include <stdio.h>

int main(void)
{
    char text[100];
    if (scanf("%99s", text) != 1)
        return 0;
    for (int index = 0; text[index] != '\0'; index++)
    {
        /* ASCIIでは小文字から32を引くと対応する大文字になる。 */
        if (text[index] >= 'a' && text[index] <= 'z')
            text[index] -= 32;
        /* ASCIIでは大文字に32を足すと対応する小文字になる。 */
        else if (text[index] >= 'A' && text[index] <= 'Z')
            text[index] += 32;
    }
    printf("%s", text);
    return 0;
}
