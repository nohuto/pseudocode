/*
 * XREFs of __Mtxlock @ 0x1012797F
 * Callers:
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 * Callees:
 *     <none>
 */

void __cdecl _Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}
