#include "cpu_32.h"
#include "cpu_gui.h"
#include <stdio.h>
#include <string.h>

// reg declaration
reg32_t reg_1  = {0};
reg32_t reg_2  = {0};
reg32_t reg_3  = {0};
reg32_t reg_4  = {0};
reg32_t reg_5  = {0};
reg32_t reg_6  = {0};
reg32_t reg_7  = {0};
reg32_t reg_8  = {0};
reg32_t reg_9  = {0};
reg32_t reg_10 = {0};

// mem declaration
mem_t mem = {0};

void CPURun(char *program_path)
{
	StartGUI();
	
	printf("cpu is running \r\n");
	
	printf("MOV R1 21\n");
	CPUMoveValue(&reg_1,21);
	
	printf("MOV R2 22\n");
	CPUMoveValue(&reg_2,22);
	
	printf("add R1 R2\n");	
	CPUSubReg(&reg_2, &reg_1);
	
	printf("R1 = %d R2 = %d\n",reg_1.value, reg_2.value);
}




void CPUMoveValue(reg32_t *dest, uint32_t value){

	dest->value = value;	
}

void CPUMoveReg(reg32_t *dest, reg32_t *src){

	dest->value = src->value;	
}

/*
void CPUMoveMem(reg32_t *dest, reg32_t *src){

	dest->value = src->value;	
}
*/

void CPUAdd(reg32_t *dest, reg32_t *src){
	uint32_t temp = dest->value;
	dest->value =  src->value + temp;
}

void CPUAddValue(reg32_t *dest, uint32_t value){
	uint32_t temp = dest->value;
	dest->value =  value + temp;
}

void CPUAddReg(reg32_t *dest, reg32_t *src){
	uint32_t temp = dest->value;
	dest->value =  src->value + temp;
}


void CPUSubValue(reg32_t *dest, uint32_t value){
	uint32_t temp = dest->value;
	dest->value =  value - temp;	
}

void CPUSubReg(reg32_t *dest, reg32_t *src){
	uint32_t temp = dest->value;
	dest->value =  src->value - temp;	
}

