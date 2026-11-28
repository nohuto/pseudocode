/*
 * XREFs of ?MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101E9A90
 * Callers:
 *     ?DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101E9820 (-DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EEC26 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101E97C1 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 */

void *__stdcall CompactOverlayManager::MonitorAdded(CompactOverlayManager *this, int **a2)
{
  _DWORD *v2; // ebx
  _DWORD *i; // esi
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  int retaddr; // [esp+30h] [ebp+4h]

  if ( *((_DWORD *)this + 28) )
  {
    v2 = (_DWORD *)*((_DWORD *)this + 100);
    for ( i = (_DWORD *)*v2; i != v2 && !SHIsSameObject(*(int ***)(i[2] + 20), a2); i = (_DWORD *)*i )
      ;
    if ( i == *((_DWORD **)this + 100)
      && CompactOverlayManager::RegisterFullscreenListenersForMonitor(
           (CompactOverlayManager *)((char *)this - 48),
           (struct IImmersiveMonitor *)a2) >= 0 )
    {
      v4 = (void *)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 48));
      if ( (int)v4 < 0 )
      {
        v5 = 355;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          v5,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          v4,
          v7,
          v8,
          v9);
        CompactOverlayManager::ClearFullscreenListenerForMonitor((CompactOverlayManager *)((char *)this - 48), a2);
        return v4;
      }
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int **))(**((_DWORD **)this + 7) + 64))(
                     *(_DWORD *)(**((_DWORD **)this + 7) + 64),
                     *((_DWORD *)this + 7),
                     a2);
      if ( (int)v4 < 0 )
      {
        v5 = 356;
        goto LABEL_12;
      }
    }
  }
  return 0;
}
