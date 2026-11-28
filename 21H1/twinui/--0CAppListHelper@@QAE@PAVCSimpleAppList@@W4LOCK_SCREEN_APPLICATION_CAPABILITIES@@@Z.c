/*
 * XREFs of ??0CAppListHelper@@QAE@PAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x102B1E52
 * Callers:
 *     ?InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B224E (-InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE.c)
 *     ?InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B230D (-InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@Direct.c)
 * Callees:
 *     <none>
 */

char *__thiscall CAppListHelper::CAppListHelper(char *this, int a2, int a3)
{
  *((_DWORD *)this + 1) = a2;
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 28));
  return this;
}
