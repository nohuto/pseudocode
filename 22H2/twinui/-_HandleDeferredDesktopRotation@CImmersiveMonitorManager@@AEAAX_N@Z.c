/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18003C7F8
 * Callers:
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x180018F00 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003C1EC (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x18009F750 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(CImmersiveMonitorManager *this, char a2)
{
  bool v3; // cl
  unsigned __int8 v4; // al
  HWND v5; // rcx
  HWND v6; // rcx

  v3 = !*((_DWORD *)this + 102) && !*((_BYTE *)this + 412) || *((_DWORD *)this + 95) > 1u;
  v4 = *((_BYTE *)this + 377);
  if ( v4 && v3 )
  {
    DeferredDesktopRotation();
    a2 = 1;
    *((_BYTE *)this + 377) = 0;
    v4 = 0;
  }
  if ( a2 )
  {
    v5 = (HWND)*((_QWORD *)this + 27);
    if ( v5 )
      SendNotifyMessageW(v5, 0x5B8u, v4, 0LL);
    v6 = (HWND)*((_QWORD *)this + 28);
    if ( v6 )
      SendNotifyMessageW(v6, 0x44Bu, *((unsigned __int8 *)this + 377), 0LL);
  }
}
