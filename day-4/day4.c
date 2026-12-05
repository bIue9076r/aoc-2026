#include <stdio.h>

#define DEST 6
void printer(char* inst, int inst_len, char* dest){
	if(inst_len > 6){
		inst_len = 6;
	}

	int i = 0;
	int j = 0;
	while(i < DEST){
		dest[i] = inst[j];
		j++;
		i++;
		if(j >= inst_len){
			j = 0;
		}
	}
	dest[DEST] = 0;
}

void showinst(char* inst, int len){
	char d[DEST + 1];
	printer(inst,len,d);
	printf("%s -> [%s]\n",inst,d);
}

int shortest(char* goal){
	
}

int main(void){
	char d[DEST];
	char list[7] = {0,'r','o','y','g','b','v'};
	int len = 0;
	char inst[DEST + 1];
	for(int i1 = 1; i1 < 7; i1++){
		len = 1;
		for(int i2 = 0; i2 < 7; i2++){
			if(list[i2] != 0){
				len = 2;
				for(int i3 = 0; i3 < 7; i3++){
					if(list[i3] != 0){
						len = 3;
						for(int i4 = 0; i4 < 7; i4++){
							if(list[i4] != 0){
								len = 4;
								for(int i5 = 0; i5 < 7; i5++){
									if(list[i5] != 0){
										len = 5;
										for(int i6 = 0; i6 < 7; i6++){
											if(list[i6] != 0){
												len = 6;
												inst[0] = list[i1];
												inst[1] = list[i2];
												inst[2] = list[i3];
												inst[3] = list[i4];
												inst[4] = list[i5];
												inst[5] = list[i6];
												inst[6] = 0;
												showinst(inst,len);
											}else{
												inst[0] = list[i1];
												inst[1] = list[i2];
												inst[2] = list[i3];
												inst[3] = list[i4];
												inst[4] = list[i5];
												inst[5] = list[i6];
												showinst(inst,len);
											}
										}
									}else{
										inst[0] = list[i1];
										inst[1] = list[i2];
										inst[2] = list[i3];
										inst[3] = list[i4];
										inst[4] = list[i5];
										showinst(inst,len);
									}
								}
							}else{
								inst[0] = list[i1];
								inst[1] = list[i2];
								inst[2] = list[i3];
								inst[3] = list[i4];
								showinst(inst,len);
							}
						}
					}else{
						inst[0] = list[i1];
						inst[1] = list[i2];
						inst[2] = list[i3];
						showinst(inst,len);
					}
				}
			}else{
				inst[0] = list[i1];
				inst[1] = list[i2];
				showinst(inst,len);
			}
		}
	}
	
	return 0;
}