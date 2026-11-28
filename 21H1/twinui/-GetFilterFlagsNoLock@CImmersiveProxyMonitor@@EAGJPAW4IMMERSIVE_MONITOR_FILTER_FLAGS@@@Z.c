/*
 * XREFs of ?GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x102D77D0
 * Callers:
 *     ?GetFilterFlags@CImmersiveProxyMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x102D7770 (-GetFilterFlags@CImmersiveProxyMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::GetFilterFlagsNoLock(
        CImmersiveProxyMonitor *this,
        enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // ecx

  v2 = *((_DWORD *)this + 10);
  if ( v2 && (v3 = *(_DWORD *)(v2 + 4)) != 0 )
    v4 = *(_DWORD *)(v3 + 68);
  else
    v4 = 0;
  *(_DWORD *)a2 = v4;
  return 0;
}
