/*
 * XREFs of ?GetIdentity@CImmersiveMonitor@@EAGJPAK@Z @ 0x100A5F80
 * Callers:
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONITOR_DATA@@PA_N@Z @ 0x100EEAA5 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONI.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EF60B (-SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetIdentity(CImmersiveMonitor *this, unsigned int *a2)
{
  int v2; // esi
  int v3; // eax

  AcquireSRWLockShared(&SRWLock);
  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
    *a2 = *(_DWORD *)(v3 + 4);
  else
    v2 = -2147023435;
  ReleaseSRWLockShared(&SRWLock);
  return v2;
}
