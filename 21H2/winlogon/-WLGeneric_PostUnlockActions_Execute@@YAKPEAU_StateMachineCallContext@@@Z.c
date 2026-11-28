/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001380
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140002790 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000B514 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiReleaseUI @ 0x140014D24 (WluiReleaseUI.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018090 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400220FC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002509C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BA60 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x140047664 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 */

unsigned int __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rsi
  unsigned int v2; // r15d
  __int64 v3; // rax
  char v4; // r12
  unsigned int v5; // r14d
  int v6; // ebp
  CMachine *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned int v10; // eax
  CUser *v11; // rcx
  __int64 v12; // rbx
  CMachine *v13; // rcx
  __int64 v14; // rdi
  RTL_SRWLOCK *v15; // rbx
  DWORD LastError; // eax
  DWORD v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  __int128 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v23 = 0LL;
  v22 = 0LL;
  v2 = 0;
  v3 = *((_QWORD *)v1 + 2);
  v4 = 0;
  v5 = *(_DWORD *)(v3 + 352);
  v6 = *(_DWORD *)(v3 + 356);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v1 + 4) + 136LL)) )
  {
    v7 = WPP_GLOBAL_Control;
LABEL_5:
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x4000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v7 + 2), 142LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v8 = *(_QWORD *)v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v1 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v8 + 16));
    v9 = *(_QWORD *)(v8 + 184);
    if ( !v9 )
    {
      SetLastError(0);
      v9 = *(_QWORD *)(v8 + 184);
    }
    HIDWORD(v21) = 0;
    HIDWORD(v20) = 0;
    v10 = InternalNotifyExecute(v9, 5LL, 0LL);
    if ( v10 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v10);
      }
    }
    CUser::StopImpersonating(v11);
    goto LABEL_11;
  }
  LastError = GetLastError();
  v18 = LastError;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, LastError);
    v7 = WPP_GLOBAL_Control;
  }
  if ( !v18 )
    goto LABEL_5;
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x4000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
    WPP_SF_D(*((_QWORD *)v7 + 2), 144LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v18);
LABEL_11:
  v12 = *((_QWORD *)v1 + 2);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  *(_DWORD *)(v12 + 376) = 0;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  if ( !v5 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 192LL) )
    {
      WlAccessibilitySwitchDesktop(v1, 2LL, 1000LL, 65LL);
      v4 = 1;
      LODWORD(v21) = 0;
      LODWORD(v20) = CSession::IsBoundToConsole(*((CSession **)v1 + 2)) == 0;
      CGlobalStore::StopGlobalTraceLoggingActivity(
        *(_QWORD *)v1,
        *(unsigned int *)(*((_QWORD *)v1 + 2) + 88LL),
        0LL,
        1LL,
        v20,
        v21,
        0,
        0,
        0);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( !v5 )
  {
    v13 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v6 == 3 )
  {
    WLEventWrite(&WLEvt_PinResetUnlock_Info);
    DWORD2(v22) = 8;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_70;
    }
    v19 = 147LL;
  }
  else
  {
    if ( v6 != 5 )
    {
      if ( v13 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v13 + 7) & 0x4000) == 0 || *((_BYTE *)v13 + 25) < 2u )
        goto LABEL_70;
      LODWORD(v20) = v6;
      WPP_SF_DD(*((_QWORD *)v13 + 2), 149LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v5, v20);
      goto LABEL_69;
    }
    WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
    DWORD2(v22) = 10;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_70;
    }
    v19 = 148LL;
  }
  WPP_SF_(*((_QWORD *)v13 + 2), v19, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
LABEL_69:
  v13 = WPP_GLOBAL_Control;
LABEL_70:
  v2 = 1;
  g_fIgnoreLockEvent = 1;
LABEL_16:
  if ( v4 )
  {
    WluiReleaseUI(v13);
    v13 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v13 + 2), 150LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v14 = *((_QWORD *)v1 + 4);
    v15 = (RTL_SRWLOCK *)(v14 + 528);
    AcquireSRWLockExclusive((PSRWLOCK)(v14 + 528));
    CUser::StartUserPresencePollingUnderLock((CUser *)v14);
    if ( *(_DWORD *)(v14 + 628) == 1 )
    {
      CUser::StartWinlogonRegistryKeyListener((PVOID)v14);
      v15 = (RTL_SRWLOCK *)(v14 + 528);
    }
    if ( v15 )
      ReleaseSRWLockExclusive(v15);
    NotifyUserPresenceOnDesktopForDMAProtection(1, v1);
    v13 = WPP_GLOBAL_Control;
  }
  if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x4000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v13 + 2), 151LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  NotifyPowerMgmt(0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v22);
}
