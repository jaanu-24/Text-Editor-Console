#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "file_io.h"

#define MAX_LINES 1000
#define MAX_LINES_LENGTH 256
char *lines[MAX_LINES];
int line_count = 0;

char *strdup(const char *src) 
{
	char *dest = malloc(strlen(src) + 1);
	if(dest) 
	{
		strcpy(dest, src);
	}
	return dest;
}

void new_file()
{
	for (int i = 0; i < MAX_LINES; i++)
	{
		lines[i] = NULL;
	}
	line_count = 0;
	printf("New File Created...\n");
}

void open_file(const char *filename) {
	FILE *fp = fopen(filename, "r");
	if(!fp) {
		printf("File Not Found...\n");
		return;
	}
	new_file();
	char buffer[MAX_LINES_LENGTH];
	while(fgets(buffer, sizeof(buffer), fp) && line_count < MAX_LINES) 
	{
		lines[line_count] = strdup(buffer);
		line_count++;
	}
	fclose(fp);
	printf("File '%s' is loaded with %d lines.\n", filename, line_count);
}

void save_file(const char *filename)
{
	FILE *fp = fopen(filename, "w");
	if(!fp) 
	{
		printf("Error Saving File...\n");
		return;
	}
	for(int i = 0; i < line_count; i++) 
	{
		if(lines[i]) 
		{
			fputs(lines[i], fp);
		}
	}
	fclose(fp);
	printf("File saved as '%s'...\n", filename);

}

