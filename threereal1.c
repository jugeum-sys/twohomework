#include <stdio.h>
#pragma warning(disable:4996)

int main()
{
    float num;
    unsigned int bits;                  // 음수, 양수 해석 없이 그대로 사용하기 위함
    int i;

    printf("입력: ");
    scanf("%f", &num);

    bits = *(unsigned int*)&num;           // folat의 비트패턴을 int로 읽기위함

    printf("출력");

    
    printf("%d/", (bits >> 31) & 1);     // 첫번째 부호를 나타내기 위함

    
    for (i = 30; i >= 23; i--)          // 지수부분을 나타내기 위함
    {
        printf("%d", (bits >> i) & 1);
        if (i == 27) printf(" ");
    }

    printf("/");
    for (i = 22; i >= 0; i--)           // 가수부분을 나타내기 위함
    {
        printf("%d", (bits >> i) & 1);  // 비트의 i번째 비트를 가져오기 위함

        if (i % 4 == 3 && i != 0)
            printf(" ");
    }

	return 0;
}