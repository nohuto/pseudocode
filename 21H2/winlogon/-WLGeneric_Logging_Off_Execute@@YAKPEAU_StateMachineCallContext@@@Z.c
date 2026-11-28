/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHiberboot@@YAHK@Z @ 0x14000B298 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000B2E0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x1400143F0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018090 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x14001CF2C (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400274C0 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WlSecureDesktopiShutdown @ 0x1400340F0 (WlSecureDesktopiShutdown.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140039448 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140039FA8 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140039FFC (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003AEA4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003AF64 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003B7B8 (IsDwmpNotifyUserLogoffPresent.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x14006E23C (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14008F730 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x1400903B4 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 */

unsigned int __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rbx
  __int64 v3; // rdi
  unsigned int v4; // r14d
  __int64 v5; // rdi
  HKEY v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // r9
  unsigned __int8 v11; // dl
  int v12; // r12d
  DWORD v13; // edi
  __int64 v14; // rdx
  CMachine *v15; // rcx
  void *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rcx
  unsigned int v22; // eax
  CUser *v23; // rcx
  unsigned int v24; // edi
  unsigned int v25; // esi
  struct CUser *v26; // r15
  __int64 v27; // rdx
  CMachine *v28; // rcx
  unsigned __int16 *String; // rax
  unsigned __int16 *v30; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v32; // eax
  unsigned int v33; // edi
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  void *v38; // rdi
  DWORD LengthSid; // eax
  void (__fastcall ***v40)(_QWORD, __int64); // rcx
  unsigned int v41; // eax
  DWORD LastError; // eax
  unsigned int v43; // eax
  int v45[2]; // [rsp+20h] [rbp-98h]
  __int64 v46; // [rsp+28h] [rbp-90h]
  int v47; // [rsp+38h] [rbp-80h] BYREF
  int v48; // [rsp+40h] [rbp-78h] BYREF
  __int64 v49; // [rsp+48h] [rbp-70h] BYREF
  _DWORD v50[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v51[3]; // [rsp+60h] [rbp-58h] BYREF
  DWORD v52; // [rsp+78h] [rbp-40h]
  int v53; // [rsp+7Ch] [rbp-3Ch]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  v49 = 0LL;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit(*((CUser **)v2 + 4));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  v5 = *((_QWORD *)v2 + 4);
  v6 = *(HKEY *)(v5 + 224);
  if ( v6 )
  {
    RegCloseKey(v6);
    *(_QWORD *)(v5 + 224) = 0LL;
  }
  UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  LockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
  v7 = WlAccessibilityOnLogoff(v2);
  if ( v7
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v7);
  }
  v8 = WlSecureDesktopiShutdown();
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25LL,
        &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids,
        (unsigned int)v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v9 = UMgrInformUserLogoff(*(_QWORD *)(*((_QWORD *)v2 + 4) + 136LL));
    v10 = v9;
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v10 = (unsigned __int16)v9;
    if ( (_DWORD)v10
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v10);
    }
  }
  SetWindowStationUser(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL), &v49, 0LL, 0LL);
  v12 = IsHiberboot(v4, v11);
  v13 = 0;
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v2 + 4) + 136LL)) )
  {
    LastError = GetLastError();
    v13 = LastError;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, LastError);
    }
  }
  if ( !v13 )
  {
    v16 = *(void **)(*((_QWORD *)v2 + 4) + 464LL);
    if ( v16
      && WaitForSingleObject(v16, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    v17 = WNetClearConnections(0LL);
    if ( v17
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v17);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent(v19, v18) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
    }
    v47 = 0;
    v20 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v20 + 16));
    v21 = *(_QWORD *)(v20 + 184);
    if ( !v21 )
    {
      SetLastError(0);
      v21 = *(_QWORD *)(v20 + 184);
    }
    v46 = 0LL;
    *(_QWORD *)v45 = 0LL;
    v22 = InternalNotifyExecute(v21, 3LL, &v47);
    if ( v22 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v22);
      }
    }
    CUser::StopImpersonating(v23);
  }
  if ( (v4 & 2) != 0 )
  {
    v25 = 8;
    v24 = 1008;
    if ( (v4 & 0x1000000) == 0 )
      v24 = 1205;
  }
  else if ( (v4 & 9) != 0 || v12 )
  {
    v24 = 1204;
    v25 = 7;
  }
  else
  {
    v24 = 1003;
    v25 = 5;
  }
  v26 = (struct CUser *)*((_QWORD *)v2 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent(v15, v14) )
  {
    String = AllocAndLoadString(v24, v26);
    v30 = String;
    if ( String )
    {
      WlDisplayStatus(String, v25, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v30);
    }
  }
  if ( (v4 & 0x4000000) != 0 )
  {
    if ( (unsigned __int8)IsConfigureUserArsoPresent(v28, v27) )
    {
      v43 = ConfigureUserArso(*(_QWORD *)(*((_QWORD *)v2 + 4) + 160LL));
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v43);
      }
    }
  }
  if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
  {
    v32 = LogoffFlagsToShutdownFlags(v4) | 0x23;
    if ( (v4 & 0x2000) != 0 )
      v32 |= 0x80000000;
    v33 = InternalInitiateShutdown(0, v32, 0x500FFu, 0LL, 0);
    if ( v33 || (unsigned int)CallCheckForHiberbootRpc(0) )
    {
      v4 &= 0xFFFFFFF4;
      v50[2] = v4;
      CGlobalStore::SetLogoffFlags(*(CGlobalStore **)v2, v4);
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v33);
      }
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent(v28, v27) && ((v4 & 0xB) == 0 || v12) )
  {
    v37 = *((_QWORD *)v2 + 4);
    v50[0] = *(_DWORD *)(v37 + 128);
    v50[1] = *(_DWORD *)(v37 + 132);
    NotifyInteractiveSessionLogoff(v50);
  }
  if ( qword_1400D15F8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        91LL,
        &WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids,
        *(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL));
    }
    WinSqmEndSession(qword_1400D15F0);
    qword_1400D15F0 = 0LL;
  }
  v38 = *(void **)(*((_QWORD *)v2 + 4) + 160LL);
  v48 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
  if ( v38 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff) )
  {
    v51[0] = &v48;
    v51[1] = 4LL;
    LengthSid = GetLengthSid(v38);
    v51[2] = v38;
    v52 = LengthSid;
    v53 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff, 2u, (PEVENT_DATA_DESCRIPTOR)v51);
  }
  v40 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v2 + 4);
  if ( v40 )
    (**v40)(v40, 1LL);
  *((_QWORD *)v2 + 4) = 0LL;
  if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent(v40, v34, v35, v36, *(_QWORD *)v45, v46) )
  {
    v41 = CamCleanupDisardedCandidateAccounts();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids, v41);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
