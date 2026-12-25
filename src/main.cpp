
#include "schnitzel_lib.h"
#include "platform.h"
#include "gl_render.h"

#ifdef _WIN32
#include "win32_platform.cpp"
#endif

int main()
{
    platfrom_create_window(1200,720,"Schnitzel Motor");
    while (running)
    {
        //Update
        platfrom_update_window();

    }
    return 0;
    
}