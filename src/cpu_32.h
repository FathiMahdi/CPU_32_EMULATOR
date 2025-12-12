#ifndef CPU_32_H_ 
#define CPU_32_H_
#include <stdint.h>

typedef union
{
	uint32_t value;
	struct
	{
		uint8_t b0:1;
		uint8_t b1:1;
		uint8_t b2:1;
		uint8_t b3:1;
		uint8_t b4:1;
		uint8_t b5:1;
		uint8_t b6:1;
		uint8_t b7:1;
		uint8_t b8:1;
		uint8_t b9:1;
		uint8_t b10:1;
		uint8_t b11:1;
		uint8_t b12:1;
		uint8_t b13:1;
		uint8_t b14:1;
		uint8_t b15:1;
		uint8_t b16:1;
		uint8_t b17:1;
		uint8_t b18:1;
		uint8_t b19:1;
		uint8_t b20:1;
		uint8_t b21:1;
		uint8_t b22:1;
		uint8_t b23:1;
		uint8_t b24:1;
		uint8_t b25:1;
		uint8_t b26:1;
		uint8_t b27:1;
		uint8_t b28:1;
		uint8_t b29:1;
		uint8_t b30:1;
		uint8_t b31:1;				
	}bit;
		
}reg32_t;



typedef struct
{
	uint32_t size; // in bytes
}mem_t;


void CPURun(char *program_path);
void CPUMoveValue(reg32_t *dest, uint32_t value);
void CPUMoveReg(reg32_t *dest, reg32_t *src);
//void CPUMoveMem(reg32_t *dest, uint32_t src);
void CPUAddReg(reg32_t *dest, reg32_t *src);
void CPUAddValue(reg32_t *dest, uint32_t value);
void CPUSubReg(reg32_t *dest, reg32_t *src);
void CPUSubValue(reg32_t *dest, uint32_t value);

#endif
