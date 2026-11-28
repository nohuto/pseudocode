/*
 * XREFs of WluiReleaseUI @ 0x140014814
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B90 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400024C0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000CAE4 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002A5E0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140032040 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006BB40 (-WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072DF0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140073C70 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074060 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007BDD0 (-WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Resume_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007F7F0 (-WLGeneric_Logged_On_Resume_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400820F0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x140014854 (WluiiShutdownImpl.c)
 */

void WluiReleaseUI()
{
  EnterCriticalSection(&stru_1400D0E88);
  WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400D0E88);
}
