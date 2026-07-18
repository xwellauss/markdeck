#pragma once

#include <string.h>

typedef struct
{
	const char* name;
	const char* buffer;
} MdFile;

void md_file_init(MdFile* file, const char* filename);
void md_file_destroy(MdFile* file);
