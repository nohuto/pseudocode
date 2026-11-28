/*
 * XREFs of ?GetCount@CImmersiveMonitorManager@@EAGJPAI@Z @ 0x100AD280
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ.c)
 *     ?SubscribeToAllMonitors@QuietHoursService@@AAEJXZ @ 0x100EF3DA (-SubscribeToAllMonitors@QuietHoursService@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitorManager::GetCount(CImmersiveMonitorManager *this, unsigned int *a2)
{
  int v2; // esi
  unsigned int *v3; // eax
  unsigned int v4; // eax

  v2 = 0;
  *a2 = 0;
  AcquireSRWLockShared(&SRWLock);
  if ( *((_BYTE *)this + 160) )
  {
    v3 = (unsigned int *)*((_DWORD *)this + 20);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    *a2 = v4;
  }
  else
  {
    v2 = -2147019873;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v2;
}
