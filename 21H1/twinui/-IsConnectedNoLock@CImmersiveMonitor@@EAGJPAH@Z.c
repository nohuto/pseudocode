/*
 * XREFs of ?IsConnectedNoLock@CImmersiveMonitor@@EAGJPAH@Z @ 0x10123FE0
 * Callers:
 *     ?IsConnected@CNonLockingImmersiveMonitor@@UAGJPAH@Z @ 0x10123FB0 (-IsConnected@CNonLockingImmersiveMonitor@@UAGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::IsConnectedNoLock(CImmersiveMonitor *this, int *a2)
{
  int v2; // ecx
  int v3; // esi

  v2 = -2147023435;
  *a2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    v2 = 0;
    *a2 = *(_BYTE *)(v3 + 17) != 0;
  }
  return v2;
}
