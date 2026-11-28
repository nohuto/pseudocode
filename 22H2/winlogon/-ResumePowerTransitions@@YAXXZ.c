/*
 * XREFs of ?ResumePowerTransitions@@YAXXZ @ 0x140008C50
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001360 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008730 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002A5E0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

void ResumePowerTransitions(void)
{
  int InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  __int64 InputBuffer_4; // [rsp+34h] [rbp-24h]

  InputBuffer_4 = 0LL;
  InputBuffer = 45;
  NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 142LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
  }
}
