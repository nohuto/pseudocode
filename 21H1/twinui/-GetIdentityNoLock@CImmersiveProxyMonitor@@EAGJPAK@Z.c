/*
 * XREFs of ?GetIdentityNoLock@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x101121E0
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x10111C7D (-_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z.c)
 *     ?GetIdentity@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x102D7860 (-GetIdentity@CImmersiveProxyMonitor@@EAGJPAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::GetIdentityNoLock(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  int v2; // eax
  int v3; // eax

  *a2 = 0;
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 4);
    if ( v3 )
      *a2 = *(_DWORD *)(v3 + 4);
  }
  return 0;
}
