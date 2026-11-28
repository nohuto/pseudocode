/*
 * XREFs of __Mtxunlock @ 0x1012798F
 * Callers:
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __cdecl _Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}
