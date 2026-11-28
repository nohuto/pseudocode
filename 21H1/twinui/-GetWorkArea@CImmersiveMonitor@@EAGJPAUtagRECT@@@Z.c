/*
 * XREFs of ?GetWorkArea@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100A50F0
 * Callers:
 *     ?RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z @ 0x100DC91C (-RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCRect@Geometry@@.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetWorkArea(CImmersiveMonitor *this, LPRECT lprc)
{
  int v2; // esi
  int v3; // eax

  AcquireSRWLockShared(&SRWLock);
  SetRectEmpty(lprc);
  v2 = -2147023435;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    *lprc = *(tagRECT *)(v3 + 48);
    v2 = 0;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v2;
}
