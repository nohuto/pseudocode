/*
 * XREFs of ?_OnClose@COperationStatusService@@AAEXXZ @ 0x69B27825
 * Callers:
 *     ?OnListenedInput@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x69B1F950 (-OnListenedInput@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z.c)
 * Callees:
 *     ?_GetVisibleTileCount@COperationStatusService@@AAEI_N@Z @ 0x69B2588E (-_GetVisibleTileCount@COperationStatusService@@AAEI_N@Z.c)
 */

void __thiscall COperationStatusService::_OnClose(COperationStatusService *this)
{
  HWND HWND; // eax

  if ( COperationStatusService::_GetVisibleTileCount(this, 0) == 1
    || (HWND = DirectUI::NativeHWNDHost::GetHWND(this),
        _ShellMessageBoxW(g_hinst, HWND, (LPCWSTR)0x8182, (LPCWSTR)0x8181, 4u) == 6) )
  {
    COperationStatusService::_OnCancelAll(this);
  }
}
