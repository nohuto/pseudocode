/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x14008D700
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400730E0 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14008D148 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x14008D1E4 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14008D3E8 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x14008D9B0 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     <none>
 */

bool __fastcall WlSecureDesktoppIsRequestInProgress(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 240), 0) && WaitForSingleObject(*(HANDLE *)(a1 + 272), 0);
}
