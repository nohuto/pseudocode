/*
 * XREFs of ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AAEXXZ @ 0x10280DC2
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CImmersiveHotkeyNotification::_InvokeShakeAction(CImmersiveHotkeyNotification *this)
{
  HWND ForegroundWindow; // eax
  int v3; // [esp+4h] [ebp-4h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( GetWindowBand(ForegroundWindow, &v3) )
  {
    if ( v3 == 1 )
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 24) + 52))(
        *(_DWORD *)(**((_DWORD **)this + 24) + 52),
        *((_DWORD *)this + 24),
        0,
        13);
  }
}
