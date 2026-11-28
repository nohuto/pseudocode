/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140034740
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001A170 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140034910 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140034A6C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 */

_BOOL8 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  return (unsigned int)CSession::QueryRemoteSessionType(this) != 8;
}
