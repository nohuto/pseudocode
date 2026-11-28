/*
 * XREFs of ?GetBandWorkAreaCount@CLayoutManager@@UAGIXZ @ 0x10124650
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall CLayoutManager::GetBandWorkAreaCount(RTL_SRWLOCK *this)
{
  PVOID Ptr; // esi

  AcquireSRWLockShared(this + 6);
  Ptr = this[8].Ptr;
  ReleaseSRWLockShared(this + 6);
  return Ptr;
}
