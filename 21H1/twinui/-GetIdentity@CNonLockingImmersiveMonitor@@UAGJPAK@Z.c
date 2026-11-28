/*
 * XREFs of ?GetIdentity@CNonLockingImmersiveMonitor@@UAGJPAK@Z @ 0x10124AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIdentityNoLock@CImmersiveMonitor@@EAGJPAK@Z @ 0x100B8F40 (-GetIdentityNoLock@CImmersiveMonitor@@EAGJPAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CNonLockingImmersiveMonitor::GetIdentity(CNonLockingImmersiveMonitor *this, unsigned int *a2)
{
  CImmersiveMonitor *v2; // ecx
  int (__stdcall *v3)(CImmersiveMonitor *, unsigned int *); // esi

  v2 = (CImmersiveMonitor *)*((_DWORD *)this + 1);
  v3 = *(int (__stdcall **)(CImmersiveMonitor *, unsigned int *))(*(_DWORD *)v2 + 64);
  if ( v3 == CImmersiveMonitor::GetIdentityNoLock )
    return CImmersiveMonitor::GetIdentityNoLock(v2, a2);
  else
    return ((int (__thiscall *)(_DWORD, CImmersiveMonitor *, unsigned int *))v3)(
             *(_DWORD *)(*(_DWORD *)v2 + 64),
             v2,
             a2);
}
