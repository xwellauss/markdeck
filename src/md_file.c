#include "md_file.h"

#include <starlight/core/renderer/renderer.h>
#include <starlight/core/ui/ui.h>
#include <starlight/platform/platform.h>
#include <starlight/utils/logger.h>

#include <stdlib.h>

static UIStyle h1_style;
static UIStyle h2_style;
static UIStyle h3_style;
static UIStyle h4_style;
static UIStyle h5_style;
static UIStyle h6_style;
static UIStyle text_style;

void md_file_styles_init()
{
	h1_style = ui_style_text_get_default();
	h2_style = ui_style_text_get_default();
	h3_style = ui_style_text_get_default();
	h4_style = ui_style_text_get_default();
	h5_style = ui_style_text_get_default();
	h6_style = ui_style_text_get_default();
	text_style = ui_style_text_get_default();

	h1_style.base.font_size = 64;
	h2_style.base.font_size = 48;
	h3_style.base.font_size = 37;
	h4_style.base.font_size = 32;
	h5_style.base.font_size = 27;
	h6_style.base.font_size = 22;
}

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
				ui_style_push(&text_style);
				ui_widget_text(file->lexer.tokens[i].data);
				ui_style_pop();
				break;
			}
			case T_HORIZONTAL_LINE:
			{
				break;
			}
			case T_HEADING_1:
			{
				ui_style_push(&h1_style);
				ui_widget_text(file->lexer.tokens[i].data);
				ui_style_pop();
				break;
			}
			case T_HEADING_2:
			{
				ui_style_push(&h2_style);
				ui_widget_text(file->lexer.tokens[i].data);
				ui_style_pop();
				break;
			}
			case T_HEADING_3:
			{
				ui_style_push(&h3_style);
				ui_widget_text(file->lexer.tokens[i].data);
				ui_style_pop();
				break;
			}
			case T_HEADING_4:
			{
				ui_style_push(&h4_style);
				ui_widget_text(file->lexer.tokens[i].data);
				ui_style_pop();
				break;
			}
			case T_HEADING_5:
			{
				ui_style_push(&h5_style);
				ui_widget_text(file->lexer.tokens[i].data);
				ui_style_pop();
				break;
			}
			case T_HEADING_6:
			{
				ui_style_push(&h6_style);
				ui_widget_text(file->lexer.tokens[i].data);
				ui_style_pop();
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
