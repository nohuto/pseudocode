/*
 * XREFs of ?GetOrientationNoLock@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x102D7A80
 * Callers:
 *     ?GetOrientation@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x102D79E0 (-GetOrientation@CImmersiveProxyMonitor@@EAGJPAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::GetOrientationNoLock(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  int v2; // eax
  int v3; // eax

  *a2 = 0;
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 4);
    if ( v3 )
      *a2 = *(_DWORD *)(v3 + 64);
  }
  return 0;
}
