#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "edit.h"

#define MAX_LINES 1000
#define MAX_LINES_LENGTH 256
extern char *lines[MAX_LINES];
extern int line_count;

void edit_content() 
{
	int choice;
	char buffer[MAX_LINES_LENGTH];
	printf("Enter lines (type ':q' to stop editing):\n");
	while(line_count < MAX_LINES) 
	{
		printf("%d > ", line_count + 1);
		fgets(buffer, sizeof(buffer), stdin);
		if(strncmp(buffer, ":q", 2) == 0) break;
		lines[line_count] = strdup(buffer);
		line_count++;
	}
}