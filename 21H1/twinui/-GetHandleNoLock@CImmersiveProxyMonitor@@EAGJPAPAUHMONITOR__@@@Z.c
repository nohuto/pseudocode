/*
 * XREFs of ?GetHandleNoLock@CImmersiveProxyMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100EE870
 * Callers:
 *     ?GetHandle@CImmersiveProxyMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100EE840 (-GetHandle@CImmersiveProxyMonitor@@EAGJPAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::GetHandleNoLock(CImmersiveProxyMonitor *this, HMONITOR *a2)
{
  int v2; // eax
  HMONITOR *v3; // eax

  *a2 = 0;
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v3 = *(HMONITOR **)(v2 + 4);
    if ( v3 )
      *a2 = *v3;
  }
  return 0;
}
