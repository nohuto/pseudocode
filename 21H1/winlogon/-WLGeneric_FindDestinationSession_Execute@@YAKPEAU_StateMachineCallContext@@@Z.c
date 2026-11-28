/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B750
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14000269C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400047C8 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048DC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x140007690 (SignalManagerSetSignal.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140013604 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14001383C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001EBF4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14001ED2C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14001F8E0 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_S @ 0x140061B50 (WPP_SF_S.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14006D774 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006F27C (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006F518 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140070324 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14007FF3C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x1400837DC (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400865E4 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x140086A5C (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140087E98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140087F9C (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x140094D70 (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x140094E18 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x1400956E0 (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x140095E84 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(
        struct _StateMachineCallContext *a1,
        __int64 a2,
        __int64 a3)
{
  DWORD busy; // ebx
  __int64 *v4; // rdi
  unsigned int v5; // r15d
  int v6; // r12d
  char v7; // r13
  CSession *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  CSession **v11; // rdx
  unsigned int NegotiatePackage; // eax
  NTSTATUS v13; // eax
  __int64 v14; // rbx
  unsigned int v15; // esi
  DWORD LastError; // eax
  BOOL v17; // eax
  __int64 v18; // rdx
  BOOL v19; // eax
  BOOL v20; // eax
  unsigned int v21; // eax
  BOOL IsBoundToConsole; // eax
  int v23; // r8d
  CSession *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  DWORD v27; // eax
  NTSTATUS v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  RPC_STATUS updated; // eax
  __int64 v32; // rdx
  unsigned __int16 *v33; // rsi
  unsigned __int16 *String; // rbx
  CUser *v35; // rcx
  BOOL v36; // eax
  const unsigned __int16 *v37; // rbx
  const unsigned __int16 *v38; // rsi
  BOOL v39; // eax
  void (__fastcall ***v40)(_QWORD, __int64); // rcx
  __int64 v41; // rbx
  __int64 result; // rax
  PVOID *ProtocolReturnBuffer; // [rsp+20h] [rbp-328h]
  PULONG ReturnBufferLength; // [rsp+28h] [rbp-320h]
  unsigned int v45; // [rsp+50h] [rbp-2F8h] BYREF
  int v46; // [rsp+54h] [rbp-2F4h]
  unsigned int v47; // [rsp+58h] [rbp-2F0h] BYREF
  unsigned int v48; // [rsp+5Ch] [rbp-2ECh] BYREF
  unsigned int v49; // [rsp+60h] [rbp-2E8h] BYREF
  int v50; // [rsp+64h] [rbp-2E4h]
  unsigned int *v51; // [rsp+68h] [rbp-2E0h] BYREF
  char v52; // [rsp+70h] [rbp-2D8h]
  unsigned int v53; // [rsp+74h] [rbp-2D4h] BYREF
  NTSTATUS v54; // [rsp+78h] [rbp-2D0h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+7Ch] [rbp-2CCh] BYREF
  unsigned int v56; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v57; // [rsp+88h] [rbp-2C0h] BYREF
  unsigned int v58; // [rsp+90h] [rbp-2B8h] BYREF
  int v59; // [rsp+94h] [rbp-2B4h] BYREF
  BOOL v60; // [rsp+98h] [rbp-2B0h]
  void *v61; // [rsp+A0h] [rbp-2A8h] BYREF
  int v62; // [rsp+A8h] [rbp-2A0h]
  unsigned int v63; // [rsp+ACh] [rbp-29Ch] BYREF
  unsigned int v64; // [rsp+B0h] [rbp-298h]
  DWORD ReturnLength; // [rsp+B4h] [rbp-294h] BYREF
  ULONG v66; // [rsp+B8h] [rbp-290h] BYREF
  ULONG AuthenticationPackage; // [rsp+BCh] [rbp-28Ch] BYREF
  LPCVOID lpData; // [rsp+C0h] [rbp-288h] BYREF
  ULONG v69[2]; // [rsp+C8h] [rbp-280h] BYREF
  HANDLE v70; // [rsp+D0h] [rbp-278h] BYREF
  HANDLE LsaHandle; // [rsp+D8h] [rbp-270h] BYREF
  ULONG v72[2]; // [rsp+E0h] [rbp-268h] BYREF
  BOOL v73; // [rsp+E8h] [rbp-260h]
  PVOID v74; // [rsp+F0h] [rbp-258h] BYREF
  PVOID v75; // [rsp+F8h] [rbp-250h] BYREF
  __int64 v76; // [rsp+110h] [rbp-238h]
  __int128 v77; // [rsp+120h] [rbp-228h] BYREF
  __int64 v78; // [rsp+130h] [rbp-218h]
  __int128 v79; // [rsp+140h] [rbp-208h] BYREF
  __int64 v80; // [rsp+150h] [rbp-1F8h]
  __int128 v81; // [rsp+160h] [rbp-1E8h] BYREF
  __int128 v82; // [rsp+170h] [rbp-1D8h]
  _BYTE v83[64]; // [rsp+180h] [rbp-1C8h]
  __int128 v84; // [rsp+1C0h] [rbp-188h] BYREF
  __int64 v85; // [rsp+1D0h] [rbp-178h]
  __int128 v86; // [rsp+1E0h] [rbp-168h] BYREF
  __int64 v87; // [rsp+1F0h] [rbp-158h]
  __int128 v88; // [rsp+200h] [rbp-148h] BYREF
  __int64 v89; // [rsp+210h] [rbp-138h]
  __int128 v90; // [rsp+220h] [rbp-128h] BYREF
  __int64 v91; // [rsp+230h] [rbp-118h]
  __int64 v92; // [rsp+250h] [rbp-F8h]
  _OWORD v93[6]; // [rsp+260h] [rbp-E8h] BYREF
  __int128 ProtocolSubmitBuffer; // [rsp+2C0h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+2D0h] [rbp-78h]
  _BYTE v96[24]; // [rsp+2D8h] [rbp-70h] BYREF
  _OWORD TokenInformation[3]; // [rsp+2F0h] [rbp-58h] BYREF
  __int64 v98; // [rsp+320h] [rbp-28h]

  busy = 0;
  v4 = (__int64 *)*((_QWORD *)a1 + 1);
  v50 = 0;
  v61 = 0LL;
  v45 = 0;
  v47 = 0;
  v51 = 0LL;
  v5 = -1;
  v58 = 0;
  v56 = 0;
  v60 = 1;
  v6 = 0;
  v7 = 0;
  lpData = *(LPCVOID *)(*v4 + 112);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  while ( 1 )
  {
    v9 = *(unsigned int *)(v4[2] + 352);
    if ( !(_DWORD)v9 )
      goto LABEL_4;
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      WPP_SF_D(*((_QWORD *)v8 + 2), 98LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v9);
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
      || !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      goto LABEL_55;
    }
    v57 = 0LL;
    v53 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(v4[4] + 160), &v57, &v53) )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          99LL,
          &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
          v53,
          *(_DWORD *)(v57 + 4));
      }
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
      {
        if ( lpData )
          SetCredentialContextReg(lpData);
        if ( (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v57 + 4)) )
        {
          v5 = *(_DWORD *)(v57 + 4);
          v64 = v5;
          v7 = 1;
          v52 = 1;
          CSession::ResetAutoLock(v4[2], 2, v5);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              100LL,
              &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
              LastError);
          }
          CleanupCredentialContextReg();
        }
      }
      WinStationFreeUserSessionInfo(v57, v53);
      v57 = 0LL;
      goto LABEL_55;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
LABEL_55:
      v8 = WPP_GLOBAL_Control;
    }
LABEL_4:
    if ( v7 )
    {
      v10 = 2LL;
      v45 = 2;
LABEL_60:
      v11 = &WPP_GLOBAL_Control;
      goto LABEL_10;
    }
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      busy = WinStationNegotiateSession(&v61, *(_QWORD *)(v4[4] + 136), &v45, &v47, &v51, &v58);
      v46 = busy;
      v10 = v45;
    }
    else
    {
      busy = 0;
      v46 = 0;
      v10 = 1LL;
      v45 = 1;
    }
    if ( busy )
      break;
    v8 = WPP_GLOBAL_Control;
    v11 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 103LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v10, v47);
      v10 = v45;
      v8 = WPP_GLOBAL_Control;
      goto LABEL_60;
    }
LABEL_10:
    if ( (_DWORD)v10 != 1 )
    {
      if ( (_DWORD)v10 != 2 )
      {
        switch ( (_DWORD)v10 )
        {
          case 3:
            v76 = 0LL;
            IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v4[2]);
            v88 = 0LL;
            v89 = v76;
            ToSetTimeout(IsBoundToConsole ? 120000 : 30000, &v88);
            busy = WluiDisplayTSReconnectOptions(v47, (_DWORD)v51, v23, (unsigned int)&v48, (__int64)&v63);
            v46 = busy;
            ToResetTimeout();
            if ( busy )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                break;
              }
              v18 = 116LL;
            }
            else
            {
              if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
                goto LABEL_167;
              busy = WinStationReportUIResult(v61, v48, v63);
              v46 = busy;
              if ( !busy )
                goto LABEL_167;
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                break;
              }
              v18 = 117LL;
            }
            goto LABEL_110;
          case 4:
            v92 = 0LL;
            v20 = CSession::IsBoundToConsole((CSession *)v4[2]);
            v86 = 0LL;
            v87 = v92;
            ToSetTimeout(v20 ? 120000 : 30000, &v86);
            v48 = 2;
            v49 = -1;
            if ( (v58 & 4) != 0 )
              v21 = WluiDisplayTSDisconnectOptionsList(v47, v51, v58, &v48, &v49);
            else
              v21 = WluiDisplayTSDisconnectOptionsMessage(v47, v51, v58, &v48, &v49);
            busy = v21;
            v46 = v21;
            ToResetTimeout();
            if ( busy )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                break;
              }
              v18 = 118LL;
              goto LABEL_110;
            }
            if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
              || (busy = WinStationReportUIResult(v61, v48, v49), (v46 = busy) == 0) )
            {
              busy = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v4, v49);
              v46 = busy;
              goto LABEL_77;
            }
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v18 = 119LL;
              goto LABEL_110;
            }
            break;
          case 5:
            v80 = 0LL;
            v19 = CSession::IsBoundToConsole((CSession *)v4[2]);
            v84 = 0LL;
            v85 = v80;
            ToSetTimeout(v19 ? 120000 : 30000, &v84);
            WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v56, (struct CUser *)v4[4]);
            ToResetTimeout();
            v45 = 2;
            busy = 0;
            v46 = 0;
            goto LABEL_167;
          case 6:
            v78 = 0LL;
            v17 = CSession::IsBoundToConsole((CSession *)v4[2]);
            v90 = 0LL;
            v91 = v78;
            ToSetTimeout(v17 ? 120000 : 30000, &v90);
            busy = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v4, *v51);
            v46 = busy;
            ToResetTimeout();
            if ( !busy )
            {
              if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
              {
                busy = WinStationReportUIResult(v61, 1LL, 0xFFFFFFFFLL);
                v46 = busy;
                if ( busy )
                {
                  v8 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      121LL,
                      &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                      busy);
                    v8 = WPP_GLOBAL_Control;
                  }
                  v45 = 2;
                  v60 = busy != 995;
                  v73 = v60;
                  goto LABEL_18;
                }
              }
              goto LABEL_167;
            }
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v18 = 120LL;
LABEL_110:
              WPP_SF_D(*((_QWORD *)v8 + 2), v18, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, busy);
              v8 = WPP_GLOBAL_Control;
            }
            break;
          case 7:
            busy = HandleSessionBusyOptions((struct _WLSM_GLOBAL_CONTEXT *)v4, v61, v47, *v51);
            if ( (busy & 0x1FFF0000) == 0x70000 )
              busy = (unsigned __int16)busy;
            v46 = busy;
            if ( busy )
            {
              v45 = 2;
LABEL_167:
              v8 = WPP_GLOBAL_Control;
              goto LABEL_18;
            }
LABEL_77:
            v6 = 1;
            v62 = 1;
            goto LABEL_167;
          default:
            if ( v8 != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v8 + 7) & 0x1000) != 0
              && *((_BYTE *)v8 + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)v8 + 2), 122LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v10);
              v8 = WPP_GLOBAL_Control;
            }
            busy = 87;
            v46 = 87;
            break;
        }
        v45 = 2;
        goto LABEL_18;
      }
      WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
      if ( !v7 && v47 && v51 )
      {
        v5 = *v51;
        v64 = *v51;
      }
      if ( v5 == -1 )
        goto LABEL_167;
      v54 = 0;
      v74 = 0LL;
      v70 = 0LL;
      memset(TokenInformation, 0, sizeof(TokenInformation));
      v98 = 0LL;
      busy = CGlobalStore::GetLsaHandle((CGlobalStore *)*v4, &v70);
      v46 = busy;
      if ( busy )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v25 = 108LL;
LABEL_128:
          v26 = busy;
LABEL_139:
          WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v26);
        }
      }
      else
      {
        busy = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v4, &v66);
        v46 = busy;
        if ( busy )
        {
          v24 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v25 = 109LL;
            goto LABEL_128;
          }
        }
        else if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, &ProtocolSubmitBuffer, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_OWORD *)v96 = 0LL;
            *(_QWORD *)&v96[16] = 0x400000000LL;
            *(_DWORD *)v96 = 1026;
            *(_QWORD *)&v96[4] = *(_QWORD *)(v4[4] + 128);
            *(_QWORD *)&v96[12] = *((_QWORD *)&TokenInformation[0] + 1);
            v28 = LsaCallAuthenticationPackage(v70, v66, v96, 0x18u, &v74, v72, &v54);
            if ( v28 < 0 || v54 < 0 )
            {
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  112LL,
                  &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                  (unsigned int)v28,
                  v54);
              }
            }
            else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 113LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v27 = GetLastError();
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 111LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v27);
          }
          CloseHandle(TokenHandle);
        }
        else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v26 = GetLastError();
          v25 = 110LL;
          v24 = WPP_GLOBAL_Control;
          goto LABEL_139;
        }
      }
      memset_0(&v81, 0, 0x60uLL);
      v29 = v4[4];
      v30 = *(_QWORD *)(v29 + 232);
      *(_QWORD *)&v81 = *(_QWORD *)(v30 + 16);
      *((_QWORD *)&v81 + 1) = *(_QWORD *)(v30 + 32);
      v82 = *(_OWORD *)(v30 + 40);
      *(_DWORD *)&v83[56] = *(_DWORD *)(v30 + 152);
      *(_QWORD *)v83 = *(_QWORD *)(v29 + 244);
      *(_OWORD *)&v83[8] = *(_OWORD *)(v29 + 168);
      *(_OWORD *)&v83[24] = *(_OWORD *)(v29 + 184);
      *(_OWORD *)&v83[40] = *(_OWORD *)(v29 + 200);
      v93[0] = v81;
      v93[1] = v82;
      v93[2] = *(_OWORD *)v83;
      v93[3] = *(_OWORD *)&v83[16];
      v93[4] = *(_OWORD *)&v83[32];
      v93[5] = *(_OWORD *)&v83[48];
      updated = WmsgSendReconnectionUpdateMessage(v5, v93, &v59);
      if ( updated )
        v59 = I_RpcMapWin32Status(updated);
      v10 = (unsigned int)v59;
      if ( v59 >= 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_18;
        }
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          114LL,
          &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
          (unsigned int)v59);
      }
      goto LABEL_167;
    }
    busy = 0;
    ProtocolStatus = 0;
    v75 = 0LL;
    LsaHandle = 0LL;
    NegotiatePackage = CGlobalStore::GetLsaHandle((CGlobalStore *)*v4, &LsaHandle);
    v46 = NegotiatePackage;
    if ( NegotiatePackage )
    {
      v8 = WPP_GLOBAL_Control;
      v11 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_17;
      }
      v32 = 104LL;
LABEL_172:
      WPP_SF_D(*((_QWORD *)v8 + 2), v32, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, NegotiatePackage);
      goto LABEL_183;
    }
    NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v4, &AuthenticationPackage);
    v46 = NegotiatePackage;
    if ( NegotiatePackage )
    {
      v8 = WPP_GLOBAL_Control;
      v11 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_17;
      }
      v32 = 105LL;
      goto LABEL_172;
    }
    ProtocolSubmitBuffer = 0LL;
    TokenHandle = (HANDLE)0x200000000LL;
    LODWORD(ProtocolSubmitBuffer) = 1026;
    *(_QWORD *)((char *)&ProtocolSubmitBuffer + 4) = *(_QWORD *)(v4[4] + 128);
    v13 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            &ProtocolSubmitBuffer,
            0x18u,
            &v75,
            v69,
            &ProtocolStatus);
    v10 = (unsigned int)v13;
    if ( v13 < 0 || ProtocolStatus < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_17;
      }
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        106LL,
        &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
        (unsigned int)v13,
        ProtocolStatus);
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_17;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 107LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    }
LABEL_183:
    v8 = WPP_GLOBAL_Control;
LABEL_17:
    v46 = 0;
LABEL_18:
    if ( v51 )
    {
      WinStationFreeMemory(v51, v11, a3, v10);
      v51 = 0LL;
      v8 = WPP_GLOBAL_Control;
    }
    if ( v45 - 1 <= 1 )
      goto LABEL_21;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, busy);
    v8 = WPP_GLOBAL_Control;
  }
  v45 = 2;
LABEL_21:
  if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v8 + 2), 123LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v45);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v45 == 2 )
  {
    v50 = 1;
    if ( busy && v60 )
    {
      CUser::ImpersonateUser((CUser *)v4[4], 0);
      v33 = MyFormatMessage(busy);
      String = AllocAndLoadString(0x3E8u, (struct CUser *)v4[4]);
      lpData = String;
      CUser::StopImpersonating(v35);
      if ( v33 )
      {
        v76 = 0LL;
        v36 = CSession::IsBoundToConsole((CSession *)v4[2]);
        v79 = 0LL;
        v80 = v76;
        ToSetTimeout(v36 ? 120000 : 30000, &v79);
        WlDisplayMessage(String, v33, 0x10u, &v56);
        ToResetTimeout();
        LocalFree(v33);
      }
      if ( String )
        UHHeapFree(&lpData);
      v8 = WPP_GLOBAL_Control;
    }
    if ( v5 != -1 )
    {
      LODWORD(ReturnBufferLength) = 0;
      LODWORD(ProtocolReturnBuffer) = !CSession::IsBoundToConsole((CSession *)v4[2]);
      CGlobalStore::StopGlobalTraceLoggingActivity(
        *v4,
        *(unsigned int *)(v4[2] + 88),
        1LL,
        1LL,
        ProtocolReturnBuffer,
        ReturnBufferLength,
        0,
        0,
        0);
      v8 = WPP_GLOBAL_Control;
    }
LABEL_28:
    v15 = v50;
  }
  else if ( *(_DWORD *)(v4[2] + 220) )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v8 + 2), 124LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    v37 = AllocAndLoadString(0x3E8u, (struct CUser *)v4[4]);
    *(_QWORD *)v72 = v37;
    v38 = AllocAndLoadString(0x7EDu, (struct CUser *)v4[4]);
    *(_QWORD *)v69 = v38;
    if ( v38 )
    {
      v76 = 0LL;
      v39 = CSession::IsBoundToConsole((CSession *)v4[2]);
      v77 = 0LL;
      v78 = v76;
      ToSetTimeout(v39 ? 120000 : 30000, &v77);
      WlDisplayMessage(v37, v38, 0x10u, &v56);
      ToResetTimeout();
      UHHeapFree(v69);
    }
    if ( v37 )
      UHHeapFree(v72);
    v40 = (void (__fastcall ***)(_QWORD, __int64))v4[4];
    if ( v40 )
      (**v40)(v40, 1LL);
    v4[4] = 0LL;
    AsyncLogoffSupportSetUser(0LL);
    v15 = 24;
    v8 = WPP_GLOBAL_Control;
  }
  else
  {
    if ( v6 )
    {
      WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
      v8 = WPP_GLOBAL_Control;
    }
    v14 = *v4;
    if ( !*(_QWORD *)(*v4 + 112) )
      goto LABEL_28;
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 4) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v8 + 2), 26LL, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids);
    CGlobalStore::FreeCredentialContext(v14, 1);
    *(_QWORD *)(v14 + 120) = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = 0LL;
    v8 = WPP_GLOBAL_Control;
    v15 = v50;
  }
  v41 = *v4;
  if ( *(_QWORD *)(*v4 + 112) )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 4) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v8 + 2), 24LL, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids);
    UHHeapFree(v41 + 112);
    *(_QWORD *)(v41 + 112) = 0LL;
  }
  result = 13LL;
  if ( qword_1400C7CB0 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400C7CB0,
             v15,
             *(_QWORD *)(*(_QWORD *)(qword_1400C7CB0 + 32) + 8LL * v15),
             0LL);
  return result;
}
