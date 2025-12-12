#include <stdio.h>
#include <string.h>
#include "cpu_32.h"


int main(int argv, char *argc[])
{
    char *program_path = "~/Fathi/programming/c/32-bit-processor/assets/programs/add.asm_32";
    CPURun(program_path);
		return 0;
}
