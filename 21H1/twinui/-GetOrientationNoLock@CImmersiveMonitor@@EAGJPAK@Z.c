/*
 * XREFs of ?GetOrientationNoLock@CImmersiveMonitor@@EAGJPAK@Z @ 0x102D7A40
 * Callers:
 *     ?GetOrientation@CImmersiveMonitor@@EAGJPAK@Z @ 0x102D79B0 (-GetOrientation@CImmersiveMonitor@@EAGJPAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetOrientationNoLock(CImmersiveMonitor *this, unsigned int *a2)
{
  int v2; // ecx
  int v3; // eax
  unsigned int v4; // ecx

  v2 = -2147023435;
  *a2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 64);
    *a2 = v4;
    return v4 != 0 ? 0 : -2147019873;
  }
  return v2;
}
