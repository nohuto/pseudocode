/*
 * XREFs of _UndoFromSite@4 @ 0x69AF7B1A
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?Invoke@CUndoRedoCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF78F0 (-Invoke@CUndoRedoCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall UndoFromSite(HWND *this)
{
  HWND v3; // [esp+4h] [ebp-8h] BYREF

  _Fire_CommandHandlerInvokeTelemetry(16128, 0, (int)this, 2, 0, (IUnknown *)this, 0);
  GetWindowFromSite((IUnknown *)this, &v3);
  return SHCreateThread((LPTHREAD_START_ROUTINE)_UndoThread, (void *)1, 8u, 0);
}
