/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140005270 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14000556C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14002F534 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140031BA4 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140036818 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x140089B50 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_ReconnectionUpdate_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  int updated; // eax
  int v3; // eax
  CMachine *v4; // rcx
  int v5; // eax
  unsigned int MachinePolicy; // eax
  int v7; // eax

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE8u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  updated = CUser::UpdateLogonDataOnReconnect(*(CUser **)(v1 + 32));
  if ( updated
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE9u,
      (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
      updated);
  }
  v3 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v1 + 32));
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEAu,
        (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
        v3);
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 32) + 152LL) )
  {
    if ( CMachine::IsAuditingLogFull(v4) )
    {
      v5 = WlRemindersDisplay(2, 0LL, 0LL, 0);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEBu,
            (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
            v5);
        }
      }
    }
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)CUser::ShouldReportCachedLogon(*(HKEY **)(v1 + 32), MachinePolicy) )
  {
    v7 = WlRemindersDisplay(6, 0LL, 0LL, 0);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xECu,
          (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
          v7);
      }
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
