#include <stdio.h>
#include <stdlib.h>
#include <time.h>

signed int cash = 0;

void random_variable()
{
	srand(time(NULL));
	int t = rand() % 2;

	if (t == 0) // assume 0 = H
		cash += 5;
	else
		cash -= 2;
}

int main()
{
	int tries = 0;
	printf("coin tries: ");
       	scanf(" %d", &tries);

	for (int i = 0; i < tries; i++)
	{
			random_variable();
	}
	
	if (cash >= 0)
		printf("\n you get: %d\n", cash);
	else
		puts("\nyou're in debt!\n");

	return 0;
}
