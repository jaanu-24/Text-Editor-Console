#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "edit.h"
#include "file_io.h"

void menu()
{
	int choice;
	char filename[100];
	while (1)
	{
		printf("--------------------------------------\n");
		printf("\nTEXT EDITOR MENU: \n");
		printf("1. New File\n");
		printf("2. Open File\n");
		printf("3. Edit File\n");
		printf("4. Save File\n");
		printf("5. Exit\n");
		printf("--------------------------------------\n\n");
		printf("Enter choice: ");
		scanf("%d", &choice);
		getchar();

		switch (choice)
		{
		case 1:
			new_file();
			break;
		case 2:
			printf("Enter Filename: ");
			fgets(filename, sizeof(filename), stdin);
			filename[strcspn(filename, "\n")] = '\0';
			open_file(filename);
			break;
		case 3:
			edit_content();
			break;
		case 4:
			printf("Enter Filename to Save: ");
			fgets(filename, sizeof(filename), stdin);
			filename[strcspn(filename, "\n")] = '\0';
			save_file(filename);
			break;
		case 5:
			printf("Exiting editor...\n");
			exit(0);
		default:
			printf("Invalid Choice\n");
		}
	}
}

int main()
{
	menu();
	return 0;
}