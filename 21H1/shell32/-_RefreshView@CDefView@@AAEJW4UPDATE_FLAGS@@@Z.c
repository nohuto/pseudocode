/*
 * XREFs of ?_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996547A
 * Callers:
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?_OnWinIniChange@CDefView@@AAEXIPBG@Z @ 0x6996A7A2 (-_OnWinIniChange@CDefView@@AAEXIPBG@Z.c)
 *     ?Refresh@CDefView@@UAGJXZ @ 0x69A43F30 (-Refresh@CDefView@@UAGJXZ.c)
 *     ?SetMaxItemCount@CDefView@@UAGJI@Z @ 0x69A45710 (-SetMaxItemCount@CDefView@@UAGJI@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x699654B9 (-_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 */

int __thiscall CDefView::_RefreshView(int this, int a2)
{
  UINT_PTR v4; // [esp-4h] [ebp-8h]

  _Fire_CommandHandlerInvokeTelemetry(12448, 0, this, 2, 0, (IUnknown *)this, 0);
  if ( (*(_DWORD *)(this + 452) & 0x8000) != 0 )
  {
    LODWORD(v4) = 1;
    KillTimer(*(HWND *)(this + 356), v4);
    *(_DWORD *)(this + 452) &= ~0x8000u;
  }
  return CDefView::_ReloadView(this, a2 | 0x17);
}
