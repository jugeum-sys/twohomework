#include <stdio.h>
#include <string.h>


int main()
{
	char str[512] = { 0 };
	int i = 0;

	printf("문자열 입력: ");
	gets_s(str, sizeof(str));

	for (i = 0; i < strlen(str); i++)
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] += 32;

		}
		else if (str[i] >= 'a' && str[i] <= 'z')
		{
			str[i] -= 32;
		}
	}
	printf("출력: ");
	printf("%s\n", str);

	return 0;

}