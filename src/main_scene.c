#include "main_scene.h"

#include <starlight/utils/logger.h>

#include "vault.h"

#define VAULT_DIR "vault"

static void init()
{
	vault_load(VAULT_DIR);
}

static void activate()
{
}

static void update()
{
}

static void build_ui()
{
	vault_render();
}

static void render()
{
}

static void process_input()
{
}

static void deactivate()
{
}

static void destroy()
{
	vault_destroy();
}

Scene main_scene = {.scene_name="MainScene", .init=init, .destroy=destroy, .activate=activate, .deactivate=deactivate, .update=update, .render=render, .build_ui=build_ui, .process_input=process_input};
