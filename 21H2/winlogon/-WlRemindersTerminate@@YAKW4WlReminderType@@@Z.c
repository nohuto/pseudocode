/*
 * XREFs of ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14002C1C0
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14002BC54 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14002C0E8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140036950 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008A070 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008A540 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_dq @ 0x140081A48 (WPP_SF_dq.c)
 *     WPP_SF_dqD @ 0x140081AA0 (WPP_SF_dqD.c)
 */

__int64 __fastcall WlRemindersTerminate(int a1)
{
  __int64 v1; // rdi
  DWORD v2; // esi
  PVOID v3; // rax
  PVOID v5; // rcx
  NTSTATUS v6; // eax
  __int64 v7; // r8
  DWORD LastError; // eax
  __int64 v9; // rdx
  CMachine *v10; // rcx
  PVOID v11; // rcx

  v1 = a1;
  v2 = 0;
  v3 = qword_1400D14B0[a1];
  if ( !v3 )
    return v2;
  v5 = qword_1400D14B0[a1];
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, WPP_GLOBAL_Control, (unsigned int)v1, v3);
    v5 = qword_1400D14B0[v1];
  }
  if ( WaitForSingleObject(v5, 0) )
  {
    v6 = TpSimpleTryPost(WlRemindersTerminateWorkerCallback, qword_1400D14B0[v1], 0LL);
    if ( v6 >= 0 )
    {
      qword_1400D14B0[v1] = 0LL;
      Sleep(0x3E8u);
      goto LABEL_24;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        28LL,
        &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        (unsigned int)v6);
    }
    if ( !TerminateProcess(qword_1400D14B0[v1], 0x3E3u) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_24;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_20:
        if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
          WPP_SF_dq(*((_QWORD *)v10 + 2), 30LL, v7, (unsigned int)v1, qword_1400D14B0[v1]);
        goto LABEL_24;
      }
      WPP_SF_dqD(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v7, (unsigned int)v1, qword_1400D14B0[v1], LastError);
    }
    v10 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
LABEL_24:
  v11 = qword_1400D14B0[v1];
  if ( v11 )
    CloseHandle(v11);
  qword_1400D14B0[v1] = 0LL;
  return v2;
}
