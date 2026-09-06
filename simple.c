#include <stdio.h>
#include <math.h>
#include <stdlib.h>

struct opti
{
	int a;
};

int ADD(int h);
int multiply(int d);

int main()
{
	int ch, h;
	struct opti c, b;
	double j,u;
	while (1)
	{
		printf("\n");
		for (int o = 0; o < 30; o++)
			printf("=");
		printf("\n\tWelcome to simple calculater\n");
		for (int y = 0; y < 30; y++)
			printf("=");
		printf("\n");
		for (int i = 0; i < 30; i++)
			printf("=");
		printf("\nChoose one of the following option:");
		printf("\n1. Add\n");
		printf("2. subtact \n");
		printf("3. Multiply\n");
		printf("4. Divide \n");
		printf("5. Modulas\n");
		printf("6. Power\n");
		printf("7. Exit\n");
		printf("Now, enter your choice:");
		scanf("%d", &ch);
		if (ch == 1)
		{
			printf("How many number you want to add:");
			scanf("%d", &h);
			ADD(h);
		}
		else if (ch == 2)
		{
			printf("Enter your first number :");
			scanf("%d", &c.a);
			printf("Enter your second number :");
			scanf("%d", &b.a);
			printf("Ther is your answer :%d", c.a - b.a);
		}
		else if (ch == 3)
		{
			printf("How many number you want to multiply :");
			scanf("%d", &h);
			multiply(h);
		}
		else if (ch == 4)
		{
			printf("Enter your first number :");
			scanf("%d", &c.a);
			printf("Enter your second number");
			scanf("%d", &b.a);
			if (c.a == 0 || b.a == 0)
			{
				printf("invalid division");
			}
			else
				printf("There is your answer :%d", c.a / b.a);
		}
		else if (ch == 5)
		{
			printf("Enter your number:");
			scanf("%d", &c.a);
			if (c.a < 1)
				printf("Modulas of %d is %d", c.a, -c.a);
			else
				printf("Modulas of %d is %d", c.a, c.a);
		}
		else if (ch == 6)
		{
			printf("Enter the base number :");
			scanf("%lf", &j);
			printf("Enter the power :");
			scanf("%lf", &u);
			printf("There is your answer:%.2f", pow(j,u));

		}
		else
		{
			return 0;
		}
	}

	return 0;
}

int ADD(int h)
{
	int sum = 0;
	struct opti s[h];
	printf("Enter your numbers :");
	for (int j = 0; j < h; j++)
	{
		scanf("%d", &s[j].a);
	}
	for (int l = 0; l < h; l++)
		sum = sum + s[l].a;

	printf("The sum of your number is :%d", sum);

	return sum;
}
int multiply(int r)
{

	int k = 1;
	struct opti s[r];
	printf("Enter your numbers :");
	for (int p = 0; p < r; p++)
		scanf("%d", &s[p].a);

	for (int h = 0; h < r; h++)
		if (s[h].a == 0)
		{
			printf("Invalid multiplication ");
			return 0;
		}

	for (int j = 0; j < r; j++)
		k = k * s[j].a;

	printf("There is your answer :%d", k);

	return k;
}