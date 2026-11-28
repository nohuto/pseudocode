/*
 * XREFs of _Mtxlock @ 0x1800BA534
 * Callers:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800B97E4 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}
