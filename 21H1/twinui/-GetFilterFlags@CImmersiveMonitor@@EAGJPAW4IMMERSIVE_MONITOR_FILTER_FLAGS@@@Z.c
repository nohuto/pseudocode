/*
 * XREFs of ?GetFilterFlags@CImmersiveMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x100AAFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFilterFlagsNoLock@CImmersiveMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x100AAFD0 (-GetFilterFlagsNoLock@CImmersiveMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 */

int __stdcall CImmersiveMonitor::GetFilterFlags(CImmersiveMonitor *this, enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  int FilterFlagsNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  FilterFlagsNoLock = CImmersiveMonitor::GetFilterFlagsNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return FilterFlagsNoLock;
}
