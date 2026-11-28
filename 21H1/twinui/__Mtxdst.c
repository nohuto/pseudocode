/*
 * XREFs of __Mtxdst @ 0x10127956
 * Callers:
 *     ??1_Init_locks@std@@QAE@XZ @ 0x10126F90 (--1_Init_locks@std@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __cdecl _Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
