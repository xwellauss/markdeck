#pragma once

#include "./parser/lexer.h"

typedef struct
{
	const char* name;
	const char* buffer;

	Lexer lexer;
} MdFile;

void md_file_init(MdFile* file, const char* filename);
void md_file_render(MdFile* file);
void md_file_destroy(MdFile* file);
