/*
 * XREFs of ?NotifyPowerMgmt@@YAXE@Z @ 0x140002754
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B90 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400024C0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140073C70 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NotifyPowerMgmt(char a1)
{
  ULONG ActiveConsoleId; // eax
  __int64 InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  InputBuffer = 0LL;
  LODWORD(InputBuffer) = NtCurrentPeb()->SessionId;
  ActiveConsoleId = RtlGetActiveConsoleId();
  BYTE5(InputBuffer) = a1;
  BYTE4(InputBuffer) = (_DWORD)InputBuffer == ActiveConsoleId;
  NtPowerInformation(SessionLockState, &InputBuffer, 8u, 0LL, 0);
}
