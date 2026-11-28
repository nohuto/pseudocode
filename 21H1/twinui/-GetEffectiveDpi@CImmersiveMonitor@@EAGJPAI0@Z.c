/*
 * XREFs of ?GetEffectiveDpi@CImmersiveMonitor@@EAGJPAI0@Z @ 0x100A7920
 * Callers:
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCRect@Geometry@@.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z @ 0x1011E046 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetEffectiveDpi(CImmersiveMonitor *this, unsigned int *a2, unsigned int *a3)
{
  int DpiForMonitor; // esi
  _DWORD *v4; // eax

  AcquireSRWLockShared(&SRWLock);
  DpiForMonitor = -2147023435;
  *a2 = 0;
  *a3 = 0;
  v4 = (_DWORD *)*((_DWORD *)this + 10);
  if ( v4 )
    DpiForMonitor = GetDpiForMonitor(*v4, 0, a2, a3);
  ReleaseSRWLockShared(&SRWLock);
  return DpiForMonitor;
}
