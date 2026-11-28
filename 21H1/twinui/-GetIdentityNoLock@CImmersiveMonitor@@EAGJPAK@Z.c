/*
 * XREFs of ?GetIdentityNoLock@CImmersiveMonitor@@EAGJPAK@Z @ 0x100B8F40
 * Callers:
 *     ?IsEqual@CImmersiveMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z @ 0x100B8E90 (-IsEqual@CImmersiveMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z.c)
 *     ?GetIdentity@CNonLockingImmersiveMonitor@@UAGJPAK@Z @ 0x10124AC0 (-GetIdentity@CNonLockingImmersiveMonitor@@UAGJPAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetIdentityNoLock(CImmersiveMonitor *this, unsigned int *a2)
{
  int v2; // ecx
  int v3; // eax

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( !v3 )
    return -2147023435;
  *a2 = *(_DWORD *)(v3 + 4);
  return v2;
}
