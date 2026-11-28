/*
 * XREFs of _Mtxinit @ 0x1800BA520
 * Callers:
 *     ??0_Init_locks@std@@QEAA@XZ @ 0x1800B9790 (--0_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Mtxinit(_RTL_CRITICAL_SECTION *a1)
{
  return _crtInitializeCriticalSectionEx(a1, 0xFA0u, 0);
}
