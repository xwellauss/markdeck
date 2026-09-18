#include "md_file.h"

#include <starlight/core/renderer/renderer.h>
#include <starlight/core/ui/ui.h>
#include <starlight/platform/platform.h>
#include <starlight/utils/logger.h>

#include <stdlib.h>


void md_file_init(MdFile* file, const char* filename)
{
	file->name = strdup(filename);
	
	const char* buffer = platform_read_file(filename, FILE_READ_TEXT, NULL);

	lexer_tokenize(&file->lexer, buffer);
	free((void*)buffer);
}

void md_file_render(MdFile* file)
{
	ui_container_begin(file->name, NULL);
	
	int i = 0;
	while(i < file->lexer.token_count)
	{
		switch(file->lexer.tokens[i].type)
		{
			case T_TEXT:
			{
				ui_widget_text(file->lexer.tokens[i].data);
				break;
			}
			case T_HORIZONTAL_LINE:
			{
				break;
			}
			case T_HEADING_1:
			{
				ui_widget_text(file->lexer.tokens[i].data);
				break;
			}
			case T_HEADING_2:
			{
				ui_widget_text(file->lexer.tokens[i].data);
				break;
			}
			case T_HEADING_3:
			{
				ui_widget_text(file->lexer.tokens[i].data);
				break;
			}
			case T_HEADING_4:
			{
				ui_widget_text(file->lexer.tokens[i].data);
				break;
			}
			case T_HEADING_5:
			{
				ui_widget_text(file->lexer.tokens[i].data);
				break;
			}
			case T_HEADING_6:
			{
				ui_widget_text(file->lexer.tokens[i].data);
				break;
			}
		}
		i++;
	}

	ui_container_end();
}

void md_file_destroy(MdFile* file)
{
	lexer_destroy(&file->lexer);
	free((void*)file->name);
}
