#include <Windows.h>
#include <cstdlib>

BOOL WINAPI DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved) {
    std::abort();
}