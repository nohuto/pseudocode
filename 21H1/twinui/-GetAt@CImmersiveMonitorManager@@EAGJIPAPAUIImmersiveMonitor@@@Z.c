/*
 * XREFs of ?GetAt@CImmersiveMonitorManager@@EAGJIPAPAUIImmersiveMonitor@@@Z @ 0x100EEA30
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ.c)
 *     ?SubscribeToAllMonitors@QuietHoursService@@AAEJXZ @ 0x100EF3DA (-SubscribeToAllMonitors@QuietHoursService@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveMonitorManager::GetAt(
        CImmersiveMonitorManager *this,
        unsigned int a2,
        struct IImmersiveMonitor **a3)
{
  unsigned int v3; // esi
  unsigned int *v4; // eax
  int v5; // esi
  _DWORD **v7; // [esp-Ch] [ebp-18h]

  v3 = 0;
  *a3 = 0;
  AcquireSRWLockShared(&SRWLock);
  if ( *((_BYTE *)this + 160) )
  {
    v4 = (unsigned int *)*((_DWORD *)this + 20);
    if ( v4 )
      v3 = *v4;
    if ( a2 >= v3 )
    {
      v5 = -2147023483;
    }
    else
    {
      v7 = *(_DWORD ***)(*(_DWORD *)(v4[1] + 4 * a2) + 8);
      v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IImmersiveMonitor **))**v7)(
             **v7,
             v7,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             a3);
    }
  }
  else
  {
    v5 = -2147019873;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v5;
}
