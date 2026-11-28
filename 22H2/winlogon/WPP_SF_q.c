/*
 * XREFs of WPP_SF_q @ 0x14006F60C
 * Callers:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140014A60 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140014BF0 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     StateMachineRun @ 0x140026000 (StateMachineRun.c)
 *     StateMachineWorkerCallback @ 0x14002A330 (StateMachineWorkerCallback.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400343C0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006E234 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14006FA50 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14007029C (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14007FBE0 (-WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z @ 0x140081BA0 (-ShowLogonUIWindowEnumWindowsCallbackProc@@YAHPEAUHWND__@@_J@Z.c)
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140082720 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14008BA34 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x14008BA94 (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 *     ?WlStateMachine_Exit_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14008BB24 (-WlStateMachine_Exit_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64 *)va);
}
