/*
 * XREFs of ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140014A60
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004F50 (-WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140014B00 (-WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400150F0 (-WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Web_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400747D0 (-WLGeneric_Request_Web_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140075610 (-WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D560 (-WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D620 (-WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D6E0 (-WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D7A0 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140082500 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiAbort @ 0x140013CD4 (WluiAbort.c)
 *     IsWinLogonExtPresent @ 0x140039E5C (IsWinLogonExtPresent.c)
 *     WPP_SF_q @ 0x14006F60C (WPP_SF_q.c)
 */

DWORD __fastcall AbortBlockedThread(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2)
{
  DWORD result; // eax
  __int64 v5; // rdx
  CMachine *v6; // rcx

  result = WaitForSingleObject(a2, 0);
  if ( result == 258 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, a2);
    }
    do
    {
      if ( !a1 || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent(v6, v5) )
        WluiAbort();
      result = WaitForSingleObject(a2, 0x1F4u);
    }
    while ( result == 258 );
  }
  return result;
}
