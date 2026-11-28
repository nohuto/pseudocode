/*
 * XREFs of ___crtInitializeCriticalSectionEx @ 0x1012791A
 * Callers:
 *     __Mtxinit @ 0x10127966 (__Mtxinit.c)
 * Callees:
 *     <none>
 */

BOOL __cdecl __crtInitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}
