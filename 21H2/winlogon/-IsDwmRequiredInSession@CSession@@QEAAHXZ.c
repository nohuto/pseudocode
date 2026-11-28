/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14002B1A8
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011EB0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002B380 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14002B4DC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 */

_BOOL8 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  return (unsigned int)CSession::QueryRemoteSessionType(this) != 8;
}
