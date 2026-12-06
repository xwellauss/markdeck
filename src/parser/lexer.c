#include "lexer.h"

#include <starlight/utils/logger.h>

#include <stdlib.h>

void lexer_tokenize(Lexer* lexer, const char* md_code)
{
	lexer->token_count = 0;
	char* str = (char*)md_code;

	while(*str != '\0')
	{
		if(*str == '#')
		{
			Token* t = &lexer->tokens[lexer->token_count++];

			t->type = T_HEADING_1 - 1;
			while(*str == '#' && *str != '\0')
			{
				t->type++;
				str++;
			}

			if(*str == ' ') str++;

			char* start = str;
			
			int k = 0;
			while(*str != '\n' && *str != '\0')
			{
				k++;
				str++;
			}

			t->data = malloc(sizeof(char) * (k+1));

			memcpy(t->data, start, k);
			t->data[k] = '\0';
		}
		else if(*str == '-' && *(str+1) == '-' && *(str+2) == '-')
		{
			Token* t = &lexer->tokens[lexer->token_count++];

			t->type = T_HORIZONTAL_LINE;

			str += 3;
		}
		// else if(*str == '-')
		// {
		// 	Token* t = &lexer->tokens[lexer->token_count++];
		//
		// }
		else // Kind of wrong, but okay for now
		{
			char* start = str;
			Token* t = &lexer->tokens[lexer->token_count++];

			t->type = T_TEXT;

			int k = 0;
			while(*str != '\n' && *str != '\0')
			{
				k++;
				str++;
			}

			t->data = malloc(sizeof(char) * (k+1));
			memcpy(t->data, start, k);
			t->data[k] = '\0';
		}

		if(*str == '\n' || *str == '\0')
		{
			str++;
		}
	}
}

void lexer_destroy(Lexer* lexer)
{
	for(int i = 0; i < lexer->token_count; i++)
	{
		if(lexer->tokens[i].data)
		{
			free(lexer->tokens[i].data);
		}
	}
}
