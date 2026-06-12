typedef struct IUnknown IUnknown;
#include <windows.h>
#pragma comment(lib, "winmm.lib")
#pragma comment(lib,"Msimg32.lib")
#pragma comment(lib, "gdi32.lib")
#pragma comment(lib, "user32.lib")
#include <math.h>
#include <time.h>
#include <tchar.h>
#include <cmath>
#include <cstdint>
#include <algorithm>
#include <wingdi.h>
#include <cstring>
#include <vector>
#include <atomic>
#include <chrono>
#define M_PI   3.14159265358979323846264338327950288
typedef NTSTATUS(NTAPI* NRHEdef)(NTSTATUS, ULONG, ULONG, PULONG, ULONG, PULONG);
typedef NTSTATUS(NTAPI* RAPdef)(ULONG, BOOLEAN, BOOLEAN, PBOOLEAN);

static ULONGLONG n, r;
int randy() { return n = r, n ^= 0x8ebf635bee3c6d25, n ^= n << 5 | n >> 26, n *= 0xf3e05ca5c43e376b, r = n, n & 0x7fffffff; }
// Fuck no Catty you ain't getting ts bro
// Go fuck yourself little bitch
