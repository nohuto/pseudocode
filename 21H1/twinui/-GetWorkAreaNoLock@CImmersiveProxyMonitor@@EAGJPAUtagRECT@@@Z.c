/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z @ 0x102D7B10
 * Callers:
 *     ?GetWorkArea@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z @ 0x102D7AE0 (-GetWorkArea@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::GetWorkAreaNoLock(CImmersiveProxyMonitor *this, LPRECT lprcDst)
{
  int v2; // eax
  const RECT *v3; // eax

  v2 = *((_DWORD *)this + 10);
  if ( v2 && (v3 = *(const RECT **)(v2 + 4)) != 0 )
    CopyRect(lprcDst, v3 + 3);
  else
    SetRectEmpty(lprcDst);
  return 0;
}
