/*
 * XREFs of ?IsPrimaryNoLock@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A1180
 * Callers:
 *     ?IsPrimary@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A1150 (-IsPrimary@CImmersiveMonitor@@EAGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::IsPrimaryNoLock(CImmersiveMonitor *this, int *a2)
{
  int v2; // ecx
  int v3; // esi

  v2 = -2147023435;
  *a2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    v2 = 0;
    *a2 = *(_BYTE *)(v3 + 28) != 0;
  }
  return v2;
}
