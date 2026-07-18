#include "main_scene.h"

#include <starlight/utils/logger.h>

static void init()
{
}

static void activate()
{
}

static void update()
{
}

static void build_ui()
{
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
}

Scene main_scene = {.scene_name="MainScene", .init=init, .destroy=destroy, .activate=activate, .deactivate=deactivate, .update=update, .render=render, .build_ui=build_ui, .process_input=process_input};
