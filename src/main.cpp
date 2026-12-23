
#include "schnitzel_lib.h"

// ######################################################################
//                      Platform Globals
// ######################################################################
static bool running = true;

// ######################################################################
//                      Platform Functions
// ######################################################################
bool platfrom_create_window(int width, int height,char* title);
void platfrom_update_window();

// ######################################################################
//                      Windows Platform
// ######################################################################
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>

// ######################################################################
//                      Windows Globals
// ######################################################################
static HWND window;

// ######################################################################
//                      Platform Implementaions
// ######################################################################
LRESULT CALLBACK windows_window_callback(HWND window,UINT msg,
                                        WPARAM wParam,LPARAM lParam)
{
    LRESULT result = 0;
    switch (msg)
    {
        case WM_CLOSE:
        {
            running = false;
            break;
        }
        
        default:
        {
            result = DefWindowProcA(window,msg,wParam,lParam);
        }
    }
    return result;
}

bool platfrom_create_window(int width, int height,char* title)
{
    HINSTANCE instance = GetModuleHandleA(0);

    WNDCLASSA wc = {};
    wc.hInstance = instance;
    wc.hIcon = LoadIcon(instance,IDI_APPLICATION);
    wc.hCursor = LoadCursor(NULL,IDC_ARROW);
    wc.lpszClassName = title;
    wc.lpfnWndProc = DefWindowProcA;
    wc.lpfnWndProc = windows_window_callback;

    if (!RegisterClassA(&wc))
    {
        return false;
    }

    int dwStyle = WS_OVERLAPPEDWINDOW;
    
    window = CreateWindowExA(0,title,
                                    title,
                                    dwStyle,
                                    100,
                                    100,
                                    width,
                                    height,
                                    NULL,
                                    NULL,
                                    instance,
                                    NULL);
    if (window == NULL)
    {
        return false;
    }

    ShowWindow(window,SW_SHOW);

    return true;
}

void platfrom_update_window()
{
    MSG msg;

    while (PeekMessageA(&msg, window, 0, 0,PM_REMOVE))
    {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    
}
#endif

int main()
{
    platfrom_create_window(1200,720,"Schnitzel Motor");
    while (running)
    {
        //Update
        platfrom_update_window();

        SM_TRACE("TEXT");
        SM_WARN("TEXT");
        SM_ERROR("TEXT");

        SM_ASSERT(false, "Assertion not Hit!");

    }
    return 0;
    
}