/*
 * XREFs of ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140032A0C
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400040F8 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032B40 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x1400812F0 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 * Callees:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x140025A00 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140032AE4 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWork(PTP_TIMER *this)
{
  NTSTATUS v2; // eax
  _TP_TIMER *v3; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  WlRemindersTerminate(5LL);
  WlRemindersTerminate(8LL);
  WlRemindersTerminate(9LL);
  CUser::InitializeBalloonReminderEvents((CUser *)this);
  if ( this[59] )
    goto LABEL_6;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
  }
  v2 = TpAllocTimer(this + 59, CUser::StartDeferredPostAuthenticationWorkTimerCallback, this, 0LL);
  if ( v2 >= 0 )
  {
LABEL_6:
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
    }
    v3 = this[59];
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v3, &DueTime, 0, 0);
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      136LL,
      &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
      (unsigned int)v2);
  }
}
