/*
 * XREFs of ?GetFilterFlagsNoLock@CImmersiveMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x100AAFD0
 * Callers:
 *     ?GetFilterFlags@CImmersiveMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x100AAFA0 (-GetFilterFlags@CImmersiveMonitor@@EAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetFilterFlagsNoLock(CImmersiveMonitor *this, enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  int v2; // ecx
  int v3; // eax

  v2 = -2147023435;
  *(_DWORD *)a2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    v2 = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v3 + 68);
  }
  return v2;
}
