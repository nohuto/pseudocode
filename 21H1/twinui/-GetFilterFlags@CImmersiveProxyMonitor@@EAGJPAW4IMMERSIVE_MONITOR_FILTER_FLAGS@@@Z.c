/*
 * XREFs of ?GetFilterFlags@CImmersiveProxyMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x102D7770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x102D77D0 (-GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::GetFilterFlags(
        CImmersiveProxyMonitor *this,
        enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  int FilterFlagsNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  FilterFlagsNoLock = CImmersiveProxyMonitor::GetFilterFlagsNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return FilterFlagsNoLock;
}
