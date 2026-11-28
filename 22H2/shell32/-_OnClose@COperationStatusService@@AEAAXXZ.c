/*
 * XREFs of ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1803334D0
 * Callers:
 *     ?OnListenedInput@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180328730 (-OnListenedInput@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x180333714 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x180330920 (-_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z.c)
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x18033337C (-_OnCancelAll@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnClose(COperationStatusService *this)
{
  HWND HWND; // rax

  if ( (unsigned int)COperationStatusService::_GetVisibleTileCount(this, 0) == 1
    || (HWND = DirectUI::NativeHWNDHost::GetHWND(this),
        ShellMessageBoxW(g_hinst, HWND, (LPCWSTR)0x8182, (LPCWSTR)0x8181, 4u) == 6) )
  {
    COperationStatusService::_OnCancelAll(this);
  }
}
