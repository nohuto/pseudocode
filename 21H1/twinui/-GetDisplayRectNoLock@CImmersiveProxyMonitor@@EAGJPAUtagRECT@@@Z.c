/*
 * XREFs of ?GetDisplayRectNoLock@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z @ 0x10124460
 * Callers:
 *     ?GetDisplayRect@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z @ 0x10124430 (-GetDisplayRect@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::GetDisplayRectNoLock(CImmersiveProxyMonitor *this, LPRECT lprcDst)
{
  int v2; // eax
  const RECT *v3; // eax

  v2 = *((_DWORD *)this + 10);
  if ( v2 && (v3 = *(const RECT **)(v2 + 4)) != 0 )
    CopyRect(lprcDst, v3 + 2);
  else
    SetRectEmpty(lprcDst);
  return 0;
}
