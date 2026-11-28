/*
 * XREFs of ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074E80
 * Callers:
 *     <none>
 * Callees:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x1400070C0 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E300 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018090 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14002B868 (-AsyncLogoff@@YAKK@Z.c)
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ @ 0x140033338 (-IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     IsThemesOnLogoffPresent @ 0x140039448 (IsThemesOnLogoffPresent.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400691F0 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14006DE0C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x1400850EC (-WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140089CCC (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WluiClearUIState @ 0x14009EEE4 (WluiClearUIState.c)
 */

__int64 __fastcall WLGeneric_Locked_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  int v4; // r14d
  CMachine *v5; // rcx
  int v6; // r15d
  void *NotifyConfig; // rdi
  int v8; // eax
  unsigned __int16 v9; // dx
  int v10; // eax
  bool v11; // r9
  int v12; // ecx

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAEu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
    if ( NotifyConfig )
    {
      v8 = CUser::ImpersonateUser(*(CUser **)(v3 + 32), 0);
      v2 = v8;
      if ( v8 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_33;
        }
        v9 = 176;
      }
      else
      {
        v4 = 1;
        if ( IsThemesOnLogoffPresent() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xB1u,
              (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
          }
          ThemesOnDisconnect();
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB2u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
        }
        v8 = InternalNotifyExecute((__int64)NotifyConfig, 8u, 0LL, 0LL, 0LL, 0LL);
        v2 = v8;
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_33;
        }
        v9 = 179;
      }
      WPP_SF_D(*((_QWORD *)v5 + 2), v9, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v8);
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_33;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAFu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
    v5 = WPP_GLOBAL_Control;
  }
LABEL_33:
  if ( v4 )
  {
    CUser::StopImpersonating(v5);
    v5 = WPP_GLOBAL_Control;
  }
  if ( !v6 )
  {
    v10 = WlAccessibilityOnDisconnect((CSession **)v3);
    v2 = v10;
    if ( v10
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB4u,
        (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
        v10);
    }
    CUser::DeactivateLogonHoursTimers(*(CUser **)(v3 + 32));
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v5 + 2), 0xB5u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  WluiClearUIState();
  v11 = (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode() != 0;
  v12 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 520LL);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 92LL) )
    goto LABEL_51;
  if ( !v11 )
  {
    if ( !v12 )
      return v2;
    goto LABEL_51;
  }
  if ( v12 == 2 )
  {
LABEL_51:
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(*(CSession **)(v3 + 16));
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    AsyncLogoff((PVOID)0x14);
  }
  return v2;
}
