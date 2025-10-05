#include<stdio.h>
#include<locale.h>
int main()
{
	setlocale(LC_CTYPE, "RUS");
	int years;
	printf("Введите число прожитых лет: ");
	scanf_s("%d", &years);
	int days;
	days = years * 365;
	int mounths;
	mounths = years * 12;
	printf("%d лет = %d дней\n", years, days);
	printf("%d лет = %d месяцев", years, mounths);
	return 0;
}