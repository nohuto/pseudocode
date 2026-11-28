/*
 * XREFs of wil::details::ScopeExitFn__lambda_cd1d425d241a8241a956aceb4f4aae99___::_ScopeExitFn__lambda_cd1d425d241a8241a956aceb4f4aae99___ @ 0x1803A322C
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803A3420 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ @ 0x1803A4904 (-_ResetState@HotkeyHandler@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_cd1d425d241a8241a956aceb4f4aae99___::_ScopeExitFn__lambda_cd1d425d241a8241a956aceb4f4aae99___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    HotkeyHandler::_ResetState(*(HotkeyHandler **)a1);
  }
}
