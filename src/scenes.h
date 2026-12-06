#pragma once

// Only include this file in main.c

#include <starlight/core/scene/scene_manager.h>

#include "scenes/menu.h"
#include "scenes/empty.h"

void register_scenes()
{
	scene_manager_register_scene(&scene_menu);
	scene_manager_register_scene(&scene_empty);
}
