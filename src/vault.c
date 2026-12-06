#include "vault.h"
#include "md_file.h"

#include <starlight/platform/platform.h>
#include <starlight/utils/logger.h>

#include <stb_ds.h>
#include <unistd.h>

static MdFile* md_files;

static void add_md_file(const char* filename)
{
	MdFile file;
	md_file_init(&file, filename);
	arrpush(md_files, file);
}

void vault_load(const char* vault_dir)
{
	chdir(vault_dir);

	md_file_styles_init();

	add_md_file("test1.md");

	chdir("..");
}

void vault_render()
{
	md_file_render(&md_files[0]);
}

void vault_destroy()
{
	for(size_t i = 0; i < arrlenu(md_files); i++)
	{
		md_file_destroy(&md_files[i]);
	}

	arrfree(md_files);
}
