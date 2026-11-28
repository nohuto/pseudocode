/*
 * XREFs of ?IsConnectedNoLock@CImmersiveProxyMonitor@@EAGJPAH@Z @ 0x102D7B80
 * Callers:
 *     ?IsConnected@CImmersiveProxyMonitor@@EAGJPAH@Z @ 0x102D7B50 (-IsConnected@CImmersiveProxyMonitor@@EAGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveProxyMonitor::IsConnectedNoLock(CImmersiveProxyMonitor *this, int *a2)
{
  BOOL v2; // ecx
  int v3; // eax

  v2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
    v2 = *(_DWORD *)(v3 + 4) != 0;
  *a2 = v2;
  return 0;
}
