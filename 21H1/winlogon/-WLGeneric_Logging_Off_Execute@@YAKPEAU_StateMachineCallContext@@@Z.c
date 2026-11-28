/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140017C90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHiberboot@@YAHK@Z @ 0x140013988 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400139D0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001C848 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400208B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x14002574C (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     WlSecureDesktopiShutdown @ 0x14002B6B4 (WlSecureDesktopiShutdown.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400318A4 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140039948 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x14003A498 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003B394 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003B454 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003BC98 (IsDwmpNotifyUserLogoffPresent.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140063EBC (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400858C8 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14008654C (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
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
  CSession *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned __int8 v12; // dl
  int v13; // r12d
  DWORD v14; // edi
  __int64 v15; // rdx
  CSession *v16; // rcx
  void *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rcx
  unsigned int v23; // eax
  CUser *v24; // rcx
  unsigned int v25; // edi
  unsigned int v26; // esi
  struct CUser *v27; // r15
  __int64 v28; // rdx
  CSession *v29; // rcx
  unsigned __int16 *String; // rax
  unsigned __int16 *v31; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v33; // eax
  unsigned int v34; // edi
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  void *v39; // rdi
  DWORD LengthSid; // eax
  void (__fastcall ***v41)(_QWORD, __int64); // rcx
  unsigned int v42; // eax
  DWORD LastError; // eax
  unsigned int v44; // eax
  int v46[2]; // [rsp+20h] [rbp-98h]
  __int64 v47; // [rsp+28h] [rbp-90h]
  int v48; // [rsp+38h] [rbp-80h] BYREF
  int v49; // [rsp+40h] [rbp-78h] BYREF
  __int64 v50; // [rsp+48h] [rbp-70h] BYREF
  _DWORD v51[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v52[3]; // [rsp+60h] [rbp-58h] BYREF
  DWORD v53; // [rsp+78h] [rbp-40h]
  int v54; // [rsp+7Ch] [rbp-3Ch]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
  }
  v50 = 0LL;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit(*((CUser **)v2 + 4));
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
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
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v7);
  }
  v8 = WlSecureDesktopiShutdown();
  if ( v8 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26LL,
        &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids,
        (unsigned int)v8);
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
    }
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v9) )
  {
    v10 = UMgrInformUserLogoff(*(_QWORD *)(*((_QWORD *)v2 + 4) + 136LL));
    v11 = v10;
    if ( (v10 & 0x1FFF0000) == 0x70000 )
      v11 = (unsigned __int16)v10;
    if ( (_DWORD)v11
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v11);
    }
  }
  SetWindowStationUser(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL), &v50, 0LL, 0LL);
  v13 = IsHiberboot(v4, v12);
  v14 = 0;
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v2 + 4) + 136LL)) )
  {
    LastError = GetLastError();
    v14 = LastError;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, LastError);
    }
  }
  if ( !v14 )
  {
    v17 = *(void **)(*((_QWORD *)v2 + 4) + 464LL);
    if ( v17
      && WaitForSingleObject(v17, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 174LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
    }
    v18 = WNetClearConnections(0LL);
    if ( v18
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v18);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent(v20, v19) )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
    }
    v48 = 0;
    v21 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v21 + 16));
    v22 = *(_QWORD *)(v21 + 184);
    if ( !v22 )
    {
      SetLastError(0);
      v22 = *(_QWORD *)(v21 + 184);
    }
    v47 = 0LL;
    *(_QWORD *)v46 = 0LL;
    v23 = InternalNotifyExecute(v22, 3LL, &v48);
    if ( v23 )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v23);
      }
    }
    CUser::StopImpersonating(v24);
  }
  if ( (v4 & 2) != 0 )
  {
    v26 = 8;
    v25 = 1008;
    if ( (v4 & 0x1000000) == 0 )
      v25 = 1205;
  }
  else if ( (v4 & 9) != 0 || v13 )
  {
    v25 = 1204;
    v26 = 7;
  }
  else
  {
    v25 = 1003;
    v26 = 5;
  }
  v27 = (struct CUser *)*((_QWORD *)v2 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent(v16, v15) )
  {
    String = AllocAndLoadString(v25, v27);
    v31 = String;
    if ( String )
    {
      WlDisplayStatus(String, v26, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v31);
    }
  }
  if ( (v4 & 0x4000000) != 0 )
  {
    if ( (unsigned __int8)IsConfigureUserArsoPresent(v29, v28) )
    {
      v44 = ConfigureUserArso(*(_QWORD *)(*((_QWORD *)v2 + 4) + 160LL));
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v44);
      }
    }
  }
  if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
  {
    v33 = LogoffFlagsToShutdownFlags(v4) | 0x23;
    if ( (v4 & 0x2000) != 0 )
      v33 |= 0x80000000;
    v34 = InternalInitiateShutdown(0, v33, 0x500FFu, 0LL, 0);
    if ( v34 || (unsigned int)CallCheckForHiberbootRpc(0) )
    {
      v4 &= 0xFFFFFFF4;
      v51[2] = v4;
      CGlobalStore::SetLogoffFlags(*(CGlobalStore **)v2, v4);
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v34);
      }
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent(v29, v28) && ((v4 & 0xB) == 0 || v13) )
  {
    v38 = *((_QWORD *)v2 + 4);
    v51[0] = *(_DWORD *)(v38 + 128);
    v51[1] = *(_DWORD *)(v38 + 132);
    NotifyInteractiveSessionLogoff(v51);
  }
  if ( qword_1400C7578 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        91LL,
        &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
        *(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL));
    }
    WinSqmEndSession(qword_1400C7570);
    qword_1400C7570 = 0LL;
  }
  v39 = *(void **)(*((_QWORD *)v2 + 4) + 160LL);
  v49 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
  if ( v39 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff) )
  {
    v52[0] = &v49;
    v52[1] = 4LL;
    LengthSid = GetLengthSid(v39);
    v52[2] = v39;
    v53 = LengthSid;
    v54 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff, 2u, (PEVENT_DATA_DESCRIPTOR)v52);
  }
  v41 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v2 + 4);
  if ( v41 )
    (**v41)(v41, 1LL);
  *((_QWORD *)v2 + 4) = 0LL;
  if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent(v41, v35, v36, v37, *(_QWORD *)v46, v47) )
  {
    v42 = CamCleanupDisardedCandidateAccounts();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids, v42);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
