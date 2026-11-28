/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AAEX_N@Z @ 0x100CE29F
 * Callers:
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EAGJH@Z @ 0x100A11B0 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EAGJH@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EAGJW4IMM_SYSTEM_MODE@@@Z @ 0x101249B0 (-ModeChanged@CImmersiveMonitorManager@@EAGJW4IMM_SYSTEM_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(CImmersiveMonitorManager *this, bool a2)
{
  char v4; // cl
  unsigned __int8 v5; // al
  LPARAM v6; // [esp+0h] [ebp-8h]

  if ( !*((_DWORD *)this + 58) && !*((_BYTE *)this + 236) || (v4 = 0, *((_DWORD *)this + 53) > 1u) )
    v4 = 1;
  v5 = *((_BYTE *)this + 209);
  if ( v5 && v4 )
  {
    DeferredDesktopRotation();
    *((_BYTE *)this + 209) = 0;
    a2 = 1;
    v5 = 0;
  }
  if ( a2 )
  {
    if ( *((_DWORD *)this + 30) )
      SendNotifyMessageW(*((HWND *)this + 30), 0x5B8u, v5, v6);
    if ( *((_DWORD *)this + 31) )
      SendNotifyMessageW(*((HWND *)this + 31), 0x44Bu, *((unsigned __int8 *)this + 209), v6);
  }
}
