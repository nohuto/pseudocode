/*
 * XREFs of WmsgpDisconnect @ 0x14009E7BC
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14008C814 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x14009E4EC (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x14009E564 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14009E5C4 (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall WmsgpDisconnect(RPC_BINDING_HANDLE *Binding)
{
  RPC_STATUS result; // eax

  result = RpcBindingUnbind(*Binding);
  if ( !result )
  {
    result = RpcBindingFree(Binding);
    if ( !result )
      *Binding = 0LL;
  }
  return result;
}
