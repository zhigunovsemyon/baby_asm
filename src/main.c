#include <stdio.h>
#include <stdint.h>

static void i32_overflow(int32_t a)
{
	int32_t b = a, c = 0;
	int32_t x = a, y = b, z = 0;
	
	// сложение в C
	c = a + b;
	printf("a+b = %d\n", c);

	//сложение asm
	__asm {
		mov eax, x // eax=x
		add eax, y // eax=y
		mov z, eax // eax=z
		
		jo OVRF    //jo -> jumps if overflow   
	}
	
	//ok
	printf("x+y = %d\n", z);
	return;

	OVRF:	
	puts("OVERFLOW");

	return;
}

int main()
{
	i32_overflow(2'000'000'000);
	puts("");
	i32_overflow(2'000'000);
	getchar();
	return 0;
}
