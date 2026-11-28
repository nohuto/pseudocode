/*
 * XREFs of __Mtxinit @ 0x10127966
 * Callers:
 *     ??0_Init_locks@std@@QAE@XZ @ 0x10126F2E (--0_Init_locks@std@@QAE@XZ.c)
 * Callees:
 *     ___crtInitializeCriticalSectionEx @ 0x1012791A (___crtInitializeCriticalSectionEx.c)
 */

BOOL __cdecl _Mtxinit(LPCRITICAL_SECTION lpCriticalSection)
{
  return __crtInitializeCriticalSectionEx(lpCriticalSection, 0xFA0u, 0);
}
