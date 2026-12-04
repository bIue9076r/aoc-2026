#include <stdio.h>
#include <stdlib.h>
#include <math.h>

char* grid = NULL;
int grid_x = 0;
int grid_y = 0;

char* filetogrid(FILE* file, int* _x, int* _y){
	int fx = 0; // first x change
	(*_x) = 0;
	while(!feof(file)){
		char c = fgetc(file);
		if(c == '\n' || c == EOF){
			(*_y)++;
			fx = 1;
		}else{
			if(!fx){
				(*_x)++;
			}
		}
	}

	char* g = malloc(((*_x) * (*_y))*sizeof(char));
	fseek(file,0,SEEK_SET);

	int x = 0;
	int y = 0;
	while(!feof(file)){
		char c = fgetc(file);
		if(c == '\n' || c == EOF){
			y++;
			x = 0;
		}else{
			g[(y * (*_x)) + x] = c;
			x++;
		}
	}

	return g;
}

int findSquares(char* g, int gx, int gy){
	int squ = 0;
	int cx = 0;
	int cy = 0;
	for(int sy = 0; sy < gy; sy++){
		for(int sx = 0; sx < gx; sx++){
			if(g[(sy * gx) + sx] == '#'){
				int distance = 1;
				cx = sx + 1;
				cy = sy;
				for(cx = sx + 1; cx < gx; cx++){
					if(g[(sy * gx) + cx] == '#'){
						cy = sy + distance;

						if(cy < gy){
							if(g[(cy * gx) + sx] == '#'){
								if(g[(cy * gx) + cx] == '#'){
									squ++;
								};
							}
						}
					}
					
					distance++;
				}
			}
		}
	}

	return squ;
}

int findRotSquares(char* g, int gx, int gy){
	int squ = findSquares(g,gx,gy);
	return squ;
}

int main(void){
	FILE* input;
	input = fopen("input.txt","r");
	grid = filetogrid(input,&grid_x,&grid_y);
	fclose(input);

	int showGrid = 0;
	if(showGrid){
		for(int i = 0; i < grid_y; i++){
			for(int j = 0; j < grid_x; j++){
				printf("%c ",grid[(i * grid_x) + j]);
			}
			printf("\n");
		}
	}

	int square = findSquares(grid,grid_x,grid_y);
	printf("Squares: %d\n",square);

	square = findRotSquares(grid,grid_x,grid_y);
	printf("Rotated Squares: %d\n",square);
	
	free(grid);
}