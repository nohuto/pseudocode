/*
 * XREFs of ?_UnlockLong@CUADBLog@@IAEJXZ @ 0x6995FE69
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x698E0418 (-_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     ?CleanUpLog@CUADBLog@@QAEJXZ @ 0x69C97163 (-CleanUpLog@CUADBLog@@QAEJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ @ 0x6995FE98 (-_ProcessQueuedDeletesAndRenames@CUADBLog@@IAEJXZ.c)
 */

int __thiscall CUADBLog::_UnlockLong(CUADBLog *this)
{
  _RTL_CRITICAL_SECTION *v2; // edi
  int v3; // esi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v3 = CUADBLog::_ProcessQueuedDeletesAndRenames(this);
  LeaveCriticalSection(v2);
  return v3;
}
