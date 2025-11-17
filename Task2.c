#include <stdio.h>
#include <string.h>

void reverseString(char* s, int sSize) 
{
    int left = 0, right = sSize - 1;

    while (left < right)
	 {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main() 
{
    char s[100000];  

    printf("Enter a string: ");
    scanf("%s", s);  

    int size = strlen(s);

    reverseString(s, size);

    printf("Reversed string: %s\n", s);

    return 0;
}

