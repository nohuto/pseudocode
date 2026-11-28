/*
 * XREFs of ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140014BF0
 * Callers:
 *     ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004DE0 (-WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140005020 (-WLGeneric_DisplayLegalNotice_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialUnlockPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140005060 (-WLGeneric_SequentialUnlockPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400050A0 (-WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140014B60 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140014BB0 (-WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140014C30 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140014C70 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140015030 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140015070 (-WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400150B0 (-WLGeneric_SequentialLogonPrompt_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeLogon_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006B840 (-WLGeneric_ChangeLogon_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006B900 (-WLGeneric_ChangeUnlock_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006B9C0 (-WLGeneric_Change_ReportResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Change_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006BC20 (-WLGeneric_Request_Change_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_LogonChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006BCE0 (-WLGeneric_Request_LogonChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006BDA0 (-WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140073730 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140075140 (-WLGeneric_Unlock_LogonUser_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140075550 (-WLGeneric_Unlock_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CAD_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007BD70 (-WLGeneric_CAD_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007DD30 (-WLGeneric_SequentialLogonPrompt_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiAbort @ 0x140013CD4 (WluiAbort.c)
 *     IsWinLogonExtPresent @ 0x140039E5C (IsWinLogonExtPresent.c)
 *     WPP_SF_q @ 0x14006F60C (WPP_SF_q.c)
 */

DWORD __fastcall WluiAbortUIThread(HANDLE hHandle, __int64 a2)
{
  DWORD result; // eax

  if ( !(unsigned __int8)IsWinLogonExtPresent(hHandle, a2) )
    return 0;
  result = WaitForSingleObject(hHandle, 0);
  if ( result == 258 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, hHandle);
    }
    do
    {
      WluiAbort();
      result = WaitForSingleObject(hHandle, 0x1F4u);
    }
    while ( result == 258 );
  }
  return result;
}
