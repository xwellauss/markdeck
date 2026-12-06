#pragma once

#include <string.h>

#define LEXER_MAX_TOKENS 1000

typedef enum
{
	T_HEADING_1 = 1,
	T_HEADING_2 = 2,
	T_HEADING_3 = 3,
	T_HEADING_4 = 4,
	T_HEADING_5 = 5,
	T_HEADING_6 = 6,
	T_HORIZONTAL_LINE,
	// T_UNORDERED_LIST_BEGIN,
	// T_UNORDERED_LIST_ITEM,
	// T_UNORDERED_LIST_END,
	// T_ORDERED_LIST_BEGIN,
	// T_ORDERED_LIST_ITEM,
	// T_ORDERED_LIST_END,
	T_TEXT,
} TokenType;

typedef struct
{
	TokenType type;
	char* data;
} Token;

typedef struct
{
	int token_count;
	Token tokens[LEXER_MAX_TOKENS];
} Lexer;

void lexer_tokenize(Lexer* lexer, const char* md_code);
void lexer_destroy(Lexer* lexer);
