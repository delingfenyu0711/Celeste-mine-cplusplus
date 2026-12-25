#pragma once

// ######################################################################
//                      Platform Globals
// ######################################################################
static bool running = true;

// ######################################################################
//                      Platform Functions
// ######################################################################
bool platfrom_create_window(int width, int height,char* title);
void platfrom_update_window();
void* platform_load_gl_function(char* funName);