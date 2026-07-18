#include "md_file.h"

#include <starlight/platform/platform.h>
#include <starlight/utils/logger.h>

#include <stdlib.h>

void md_file_init(MdFile* file, const char* filename)
{
	file->name = strdup(filename);
	file->buffer = platform_read_file(filename, FILE_READ_TEXT, NULL);
}

void md_file_destroy(MdFile* file)
{
	free((void*)file->name);
	free((void*)file->buffer);
}
