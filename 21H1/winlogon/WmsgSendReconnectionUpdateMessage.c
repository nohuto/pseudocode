/*
 * XREFs of WmsgSendReconnectionUpdateMessage @ 0x140095E84
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B750 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400736E0 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WmsgpConnect @ 0x140095F28 (WmsgpConnect.c)
 *     WmsgpDisconnect @ 0x14009607C (WmsgpDisconnect.c)
 *     WmsgpSendReconnectionUpdateMessage @ 0x14009652C (WmsgpSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WmsgSendReconnectionUpdateMessage(__int64 a1, _OWORD *a2, __int64 a3)
{
  unsigned int updated; // ebx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _OWORD v12[6]; // [rsp+20h] [rbp-68h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+A8h] [rbp+20h] BYREF

  Binding = 0LL;
  updated = WmsgpConnect(a1, &Binding);
  if ( !updated )
  {
    v6 = a2[1];
    v12[0] = *a2;
    v7 = a2[2];
    v12[1] = v6;
    v8 = a2[3];
    v12[2] = v7;
    v9 = a2[4];
    v12[3] = v8;
    v10 = a2[5];
    v12[4] = v9;
    v12[5] = v10;
    updated = WmsgpSendReconnectionUpdateMessage(Binding, v12, a3);
    WmsgpDisconnect(&Binding);
  }
  return updated;
}
