/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140009960
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140007690 (SignalManagerSetSignal.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140008DD0 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000A640 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14000A6F8 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x1400103A8 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140011850 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140013988 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400139D0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400160F8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140017690 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WluiInformLogonUI @ 0x14001C710 (WluiInformLogonUI.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001C848 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     WluiiWaitForServer @ 0x14001CB40 (WluiiWaitForServer.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReleaseUI @ 0x14001D168 (WluiReleaseUI.c)
 *     WluiGetShutdownResolverInfo @ 0x14001DAFC (WluiGetShutdownResolverInfo.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400305D4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003B394 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140063EBC (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140069C40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  char v2; // si
  unsigned __int8 v3; // dl
  unsigned int v4; // edi
  int v5; // r15d
  int v6; // r14d
  int v7; // r12d
  CSession *v8; // rbx
  int v9; // esi
  CSession *v10; // rcx
  CMachine *v11; // rcx
  unsigned int v12; // esi
  unsigned int v13; // ebx
  struct CUser *v14; // r14
  unsigned __int16 *String; // rax
  unsigned __int16 *v16; // rsi
  HANDLE ProcessHeap; // rax
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // eax
  int v21; // ebx
  DWORD LastError; // eax
  DWORD v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r9
  int v28; // ebx
  CSession *v29; // rcx
  CSession *v30; // rcx
  unsigned int ShutdownResolverInfo; // edi
  unsigned int v32; // esi
  __int64 v33; // rbx
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // r9
  DWORD v37; // eax
  unsigned int v38; // [rsp+30h] [rbp-D8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-D4h]
  int v40; // [rsp+3Ch] [rbp-CCh]
  int v41; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v42; // [rsp+44h] [rbp-C4h]
  int v43; // [rsp+48h] [rbp-C0h]
  unsigned int v44; // [rsp+4Ch] [rbp-BCh]
  _DWORD v45[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v46; // [rsp+5Ch] [rbp-ACh] BYREF
  int v47; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v48[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v49; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v50; // [rsp+80h] [rbp-88h] BYREF
  int v51; // [rsp+84h] [rbp-84h] BYREF
  __int64 v52; // [rsp+88h] [rbp-80h] BYREF
  int v53; // [rsp+90h] [rbp-78h]
  int v54; // [rsp+94h] [rbp-74h]
  __int64 v55; // [rsp+98h] [rbp-70h]
  int v56; // [rsp+A0h] [rbp-68h]
  int v57; // [rsp+A4h] [rbp-64h]
  unsigned __int16 *v58; // [rsp+A8h] [rbp-60h]
  _QWORD v59[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v60[2]; // [rsp+C0h] [rbp-48h] BYREF

  v2 = (char)a2;
  v38 = 0;
  v42 = 0;
  v40 = 0;
  v43 = 0;
  v41 = 0;
  v44 = (unsigned int)a2;
  v45[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
  }
  _InterlockedIncrement(&dword_1400C77B0);
  if ( !dword_1400C7520 )
  {
    v21 = 1115;
    v38 = 1115;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v7 = 13;
      v5 = 0;
    }
    else
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
      v7 = 13;
      v5 = 0;
      v10 = WPP_GLOBAL_Control;
    }
    goto LABEL_156;
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v4 = v44;
  v48[0] = v44;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
  {
    v59[0] = v48;
    v59[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v59);
  }
  v43 = 1;
  v5 = 1;
  v6 = CallCheckForHiberbootRpc(0, v3);
  v56 = v6;
  if ( !hToken )
  {
    v42 = 1;
    if ( v6 )
      dword_1400C7510 = v44;
    else
      dword_1400C7510 |= v44;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v44);
      v7 = 13;
      v21 = 0;
      v10 = WPP_GLOBAL_Control;
      goto LABEL_156;
    }
    v7 = 13;
    goto LABEL_90;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v44)
    && (v8 = qword_1400C7FA0, RtlGetActiveConsoleId() == *((_DWORD *)v8 + 22))
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v7 = 13;
    }
    else
    {
      v7 = 13;
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
    }
    GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                0LL,
                                v45);
    if ( GlassReplacementSession )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, LastError);
    }
  }
  else
  {
    v7 = 13;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v23 = GetLastError();
    v21 = v23;
    v38 = v23;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_156;
    }
    v24 = 16LL;
LABEL_76:
    WPP_SF_D(*((_QWORD *)v10 + 2), v24, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v23);
    v10 = WPP_GLOBAL_Control;
    goto LABEL_156;
  }
  v40 = 1;
  v57 = *((_DWORD *)qword_1400C7FA0 + 94);
  v9 = v2 & 4;
  if ( v57 && !v9 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = 17LL;
LABEL_82:
      WPP_SF_(*((_QWORD *)v10 + 2), v25, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
      v21 = 0;
      v10 = WPP_GLOBAL_Control;
      goto LABEL_156;
    }
    goto LABEL_90;
  }
  if ( dword_1400C7514 )
  {
    if ( !v9 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_89;
      }
      v26 = 18LL;
      v27 = v44;
LABEL_88:
      WPP_SF_D(*((_QWORD *)v10 + 2), v26, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v27);
      v10 = WPP_GLOBAL_Control;
LABEL_89:
      dword_1400C7510 |= v44;
LABEL_90:
      v21 = 0;
      goto LABEL_156;
    }
    v27 = dword_1400C7510;
    if ( (dword_1400C7510 & 4) != 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_89;
      }
      v26 = 19LL;
      goto LABEL_88;
    }
    v4 = dword_1400C7510 | v44;
    v44 |= dword_1400C7510;
    v28 = 0;
    v10 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v48[2] = v28;
      if ( v28 >= 5 )
        goto LABEL_22;
      if ( v10 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x2000) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        WPP_SF_D(*((_QWORD *)v10 + 2), 20LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v4);
      if ( !CancelShutdown() )
        goto LABEL_107;
      v29 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
        goto LABEL_112;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_108:
      if ( v29 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v29 + 7) & 0x2000) != 0 && *((_BYTE *)v29 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v29 + 2), 22LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
LABEL_112:
      Sleep(0x3E8u);
      if ( !dword_1400C7514 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
          goto LABEL_21;
        }
        goto LABEL_22;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
        v10 = WPP_GLOBAL_Control;
      }
      ++v28;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v4);
LABEL_107:
    v29 = WPP_GLOBAL_Control;
    goto LABEL_108;
  }
LABEL_21:
  v10 = WPP_GLOBAL_Control;
LABEL_22:
  if ( dword_1400C7514 )
  {
    if ( v10 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x2000) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    {
      v25 = 25LL;
      goto LABEL_82;
    }
    goto LABEL_90;
  }
  dword_1400C7514 = 1;
  dword_1400C7510 = v4;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  v5 = 0;
  CMachine::RegQueryDWORD(
    v11,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FadePeriodConfiguration",
    0x14Eu,
    &g_FadeDelay);
  RevertToSelf();
  v40 = 0;
  dword_1400C8510 = 4;
  EnterCriticalSection(&stru_1400C7C88);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C7C88);
  dword_1400C8510 = 0;
  SuspendPowerTransitions();
  if ( (dword_1400C7510 & 2) != 0 )
  {
    v13 = 8;
    v12 = 1008;
    if ( (v4 & 0x1000000) == 0 )
      v12 = 1205;
  }
  else if ( (v4 & 9) != 0 || v6 )
  {
    v12 = 1204;
    v13 = 7;
  }
  else
  {
    v12 = 1003;
    v13 = 5;
  }
  v45[1] = v12;
  v45[2] = v13;
  if ( !g_fShutdownResolverDisabled )
    WluiInformLogonUI(0LL, v13, 0LL);
  v14 = qword_1400C7FB0;
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(v12, v14);
    v16 = String;
    v58 = String;
    if ( String )
    {
      WlDisplayStatus(String, v13, 16LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v16);
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v23 = GetLastError();
    v21 = v23;
    v38 = v23;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_156;
    }
    v24 = 26LL;
    goto LABEL_76;
  }
  RevertToSelf();
  v40 = 0;
  if ( (unsigned __int8)((__int64 (*)(void))IsUMgrLaunchShellInfrastructureHostPresent)() )
  {
    v18 = UMgrInformFlags(0LL);
    v19 = v18;
    if ( (v18 & 0x1FFF0000) == 0x70000 )
      v19 = (unsigned __int16)v18;
    if ( (_DWORD)v19
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v19);
    }
  }
  if ( !g_fShutdownResolverDisabled )
    CSession::AsyncSwitchDesktop(qword_1400C7FA0);
  if ( ImpersonateLoggedOnUser(hToken) )
  {
    v40 = 1;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v4);
    }
    v49 = v4;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
    {
      v60[0] = &v49;
      v60[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v60);
    }
    v43 = 0;
    v20 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v4 & 0xFFFCFFFF | 0x10000);
    v21 = v20;
    v38 = v20;
    if ( v20 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            30LL,
            &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids,
            v4,
            v20);
          v30 = WPP_GLOBAL_Control;
        }
        if ( v30 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v30 + 7) & 0x2000) != 0
          && *((_BYTE *)v30 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v30 + 2), 31LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
        }
      }
      v47 = 0;
      v46 = 0;
      ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v47, &v41, &v46);
      v50 = ShutdownResolverInfo;
      v51 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        &v51,
        &v47,
        &v41,
        &v46,
        (int *)&v50);
      if ( ShutdownResolverInfo )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_47;
        }
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          32LL,
          &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids,
          ShutdownResolverInfo);
      }
    }
    v10 = WPP_GLOBAL_Control;
LABEL_47:
    v42 = v21 == 0;
    dword_1400C7514 = 0;
    goto LABEL_156;
  }
  v23 = GetLastError();
  v21 = v23;
  v38 = v23;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v24 = 28LL;
    goto LABEL_76;
  }
LABEL_156:
  if ( v40 )
  {
    RevertToSelf();
    v10 = WPP_GLOBAL_Control;
  }
  if ( v21 )
  {
    if ( !g_fShutdownResolverDisabled && v21 != 1115 )
    {
      if ( v41 )
      {
        CSession::WaitForAsyncSwitchDesktop(qword_1400C7FA0);
        if ( !v5 )
        {
          RtlEnterCriticalSection(&g_LogoffThreadCritSec);
          v5 = 1;
        }
        if ( g_SafeToSwitch )
        {
          WlAccessibilitySwitchDesktop(&xGlobalContext, 2LL, 0LL, 0LL);
          WluiReleaseUI(v34);
        }
      }
      else
      {
        if ( v10 != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v10 + 7) & 0x2000) != 0
          && *((_BYTE *)v10 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v10 + 2), 33LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
        }
        v52 = 0LL;
        v55 = 0LL;
        v53 = 2;
        v54 = 5;
        v38 = WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v52);
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v10) )
    {
      v35 = UMgrInformFlags(1LL);
      v36 = v35;
      if ( (v35 & 0x1FFF0000) == 0x70000 )
        v36 = (unsigned __int16)v35;
      if ( (_DWORD)v36
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v36);
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v45[0]) )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v37 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v37);
      }
    }
    ResumePowerTransitions();
  }
  if ( v42 )
  {
    if ( !v5 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v5 = 1;
    }
    v32 = dword_1400C7510;
    v33 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v33 + 96) = v32;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v33 + 16));
    if ( qword_1400C7CB0 )
      v7 = SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400C7CB0,
             2u,
             *(_QWORD *)(*(_QWORD *)(qword_1400C7CB0 + 32) + 16LL),
             0LL);
    v38 = v7;
  }
  if ( v5 )
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_1400C77B0);
  if ( v43 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v44);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v38);
  }
}
