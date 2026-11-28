/*
 * XREFs of ?_LockLong@CUADBLog@@IAEXXZ @ 0x698E0449
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x698E0418 (-_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?CleanUpLog@CUADBLog@@QAEJXZ @ 0x69C97163 (-CleanUpLog@CUADBLog@@QAEJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CUADBLog::_LockLong(CUADBLog *this)
{
  _RTL_CRITICAL_SECTION *v1; // esi

  v1 = (_RTL_CRITICAL_SECTION *)this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection(++v1);
  LeaveCriticalSection(v1);
}
