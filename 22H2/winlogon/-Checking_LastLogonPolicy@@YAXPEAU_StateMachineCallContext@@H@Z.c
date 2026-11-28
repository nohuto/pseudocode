/*
 * XREFs of ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x14002F3E0
 * Callers:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004FE0 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002F3A0 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D150 (-WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000ECD0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x140028160 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x1400887CC (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall Checking_LastLogonPolicy(struct _StateMachineCallContext *a1, int a2)
{
  _QWORD *v2; // rax
  CUser *v3; // rbx
  BYTE *v4; // rdi
  int v5; // eax

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( a2 )
    v3 = (CUser *)v2[5];
  else
    v3 = (CUser *)v2[4];
  v4 = (BYTE *)(v2[1] + 88LL);
  v5 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 == -1 )
  {
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      v4);
    v5 = *(_DWORD *)v4;
  }
  if ( v5 == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v3) )
    {
      WlStateMachineSetSignal(0LL, 0LL);
      return;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    }
  }
  if ( qword_1400D0EB8 )
    SignalManagerSetSignal(
      *(PRTL_CRITICAL_SECTION *)qword_1400D0EB8,
      1u,
      *(_QWORD *)(*(_QWORD *)(qword_1400D0EB8 + 32) + 8LL),
      0LL);
}
