/*
 * XREFs of ?IsPrimaryNoLock@CImmersiveProxyMonitor@@EAGJPAH@Z @ 0x102D7D50
 * Callers:
 *     ?IsPrimary@CImmersiveProxyMonitor@@EAGJPAH@Z @ 0x102D7CF0 (-IsPrimary@CImmersiveProxyMonitor@@EAGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::IsPrimaryNoLock(CImmersiveProxyMonitor *this, int *a2)
{
  int v2; // eax
  int v3; // eax

  *a2 = 0;
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 4);
    if ( v3 )
      *a2 = *(unsigned __int8 *)(v3 + 28);
  }
  return 0;
}
