/*
 * XREFs of ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14002C0E8
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140004128 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002A220 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14008B120 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 * Callees:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001D1E0 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14002C1C0 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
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
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 136LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
  }
  v2 = TpAllocTimer(this + 59, CUser::StartDeferredPostAuthenticationWorkTimerCallback, this, 0LL);
  if ( v2 >= 0 )
  {
LABEL_6:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 138LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    v3 = this[59];
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v3, &DueTime, 0, 0);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      137LL,
      &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids,
      (unsigned int)v2);
  }
}
