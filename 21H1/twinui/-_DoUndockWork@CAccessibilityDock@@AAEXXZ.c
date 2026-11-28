/*
 * XREFs of ?_DoUndockWork@CAccessibilityDock@@AAEXXZ @ 0x1012AFE4
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150 (-OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z @ 0x100BB490 (-OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 *     ?OnShellHookMessage@CAccessibilityDock@@UAGJIJ@Z @ 0x100D0C80 (-OnShellHookMessage@CAccessibilityDock@@UAGJIJ@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z @ 0x101A0710 (-UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z @ 0x101A0A23 (-_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CAccessibilityDock::_DoUndockWork(CAccessibilityDock *this)
{
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  if ( *((_DWORD *)this + 24) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 23) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 23) + 16),
      *((_DWORD *)this + 23),
      *((_DWORD *)this + 24));
    *((_DWORD *)this + 24) = 0;
  }
  if ( *((_DWORD *)this + 26) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 25) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 25) + 16),
      *((_DWORD *)this + 25),
      *((_DWORD *)this + 26));
    *((_DWORD *)this + 26) = 0;
  }
}
