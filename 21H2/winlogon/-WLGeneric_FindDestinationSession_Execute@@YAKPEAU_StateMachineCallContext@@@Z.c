/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140030A40
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140001D0C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400047E0 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048F4 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000AF14 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000B14C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400167B4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400168EC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400220FC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     SignalManagerSetSignal @ 0x14002C370 (SignalManagerSetSignal.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x1400778F4 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400793C4 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140079660 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x14007A46C (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140089CCC (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x14008D64C (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14009045C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x1400908DC (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140091D18 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140091E1C (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x14009EB30 (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x14009EBD8 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x14009F4A0 (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14009FC44 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(
        struct _StateMachineCallContext *a1,
        __int64 a2,
        __int64 a3)
{
  DWORD busy; // ebx
  CGlobalStore **v4; // rdi
  unsigned int v5; // r15d
  int v6; // r12d
  char v7; // r13
  CMachine **v8; // rdx
  CMachine *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r9
  CMachine **v12; // rdx
  unsigned int NegotiatePackage; // eax
  NTSTATUS v14; // eax
  CGlobalStore *v15; // rbx
  unsigned int v16; // esi
  __int64 v17; // rcx
  CMachine *v18; // rcx
  DWORD LastError; // eax
  BOOL v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  BOOL v23; // eax
  BOOL v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rcx
  BOOL IsBoundToConsole; // eax
  int v28; // r8d
  __int64 v29; // rcx
  CMachine *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r9
  DWORD v33; // eax
  NTSTATUS v34; // eax
  CGlobalStore *v35; // rdx
  __int64 v36; // rcx
  RPC_STATUS updated; // eax
  __int64 v38; // rdx
  unsigned __int16 *v39; // rsi
  unsigned __int16 *String; // rbx
  CUser *v41; // rcx
  BOOL v42; // eax
  BOOL v43; // eax
  unsigned __int16 *v44; // rbx
  unsigned __int16 *v45; // rsi
  BOOL v46; // eax
  CGlobalStore *v47; // rcx
  CGlobalStore *v48; // rbx
  __int64 result; // rax
  PVOID *ProtocolReturnBuffer; // [rsp+20h] [rbp-328h]
  unsigned int v51; // [rsp+50h] [rbp-2F8h] BYREF
  int v52; // [rsp+54h] [rbp-2F4h]
  unsigned int v53; // [rsp+58h] [rbp-2F0h] BYREF
  unsigned int v54; // [rsp+5Ch] [rbp-2ECh] BYREF
  unsigned int v55; // [rsp+60h] [rbp-2E8h] BYREF
  int v56; // [rsp+64h] [rbp-2E4h]
  unsigned int *v57; // [rsp+68h] [rbp-2E0h] BYREF
  char v58; // [rsp+70h] [rbp-2D8h]
  unsigned int v59; // [rsp+74h] [rbp-2D4h] BYREF
  NTSTATUS v60; // [rsp+78h] [rbp-2D0h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+7Ch] [rbp-2CCh] BYREF
  unsigned int v62; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v63; // [rsp+88h] [rbp-2C0h] BYREF
  unsigned int v64; // [rsp+90h] [rbp-2B8h] BYREF
  int v65; // [rsp+94h] [rbp-2B4h] BYREF
  BOOL v66; // [rsp+98h] [rbp-2B0h]
  void *v67; // [rsp+A0h] [rbp-2A8h] BYREF
  int v68; // [rsp+A8h] [rbp-2A0h]
  unsigned int v69; // [rsp+ACh] [rbp-29Ch] BYREF
  unsigned int v70; // [rsp+B0h] [rbp-298h]
  DWORD ReturnLength; // [rsp+B4h] [rbp-294h] BYREF
  ULONG v72; // [rsp+B8h] [rbp-290h] BYREF
  ULONG AuthenticationPackage; // [rsp+BCh] [rbp-28Ch] BYREF
  LPCVOID lpData; // [rsp+C0h] [rbp-288h] BYREF
  ULONG ReturnBufferLength[2]; // [rsp+C8h] [rbp-280h] BYREF
  HANDLE v76; // [rsp+D0h] [rbp-278h] BYREF
  HANDLE LsaHandle; // [rsp+D8h] [rbp-270h] BYREF
  ULONG v78[2]; // [rsp+E0h] [rbp-268h] BYREF
  BOOL v79; // [rsp+E8h] [rbp-260h]
  PVOID v80; // [rsp+F0h] [rbp-258h] BYREF
  PVOID v81; // [rsp+F8h] [rbp-250h] BYREF
  __int64 v82; // [rsp+110h] [rbp-238h]
  __int128 v83; // [rsp+120h] [rbp-228h] BYREF
  __int64 v84; // [rsp+130h] [rbp-218h]
  __int128 v85; // [rsp+140h] [rbp-208h] BYREF
  __int64 v86; // [rsp+150h] [rbp-1F8h]
  __int128 v87; // [rsp+160h] [rbp-1E8h] BYREF
  __int128 v88; // [rsp+170h] [rbp-1D8h]
  _BYTE v89[64]; // [rsp+180h] [rbp-1C8h]
  __int128 v90; // [rsp+1C0h] [rbp-188h] BYREF
  __int64 v91; // [rsp+1D0h] [rbp-178h]
  __int128 v92; // [rsp+1E0h] [rbp-168h] BYREF
  __int64 v93; // [rsp+1F0h] [rbp-158h]
  __int128 v94; // [rsp+200h] [rbp-148h] BYREF
  __int64 v95; // [rsp+210h] [rbp-138h]
  __int128 v96; // [rsp+220h] [rbp-128h] BYREF
  __int64 v97; // [rsp+230h] [rbp-118h]
  __int64 v98; // [rsp+250h] [rbp-F8h]
  _OWORD v99[6]; // [rsp+260h] [rbp-E8h] BYREF
  __int128 ProtocolSubmitBuffer; // [rsp+2C0h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+2D0h] [rbp-78h]
  _BYTE v102[24]; // [rsp+2D8h] [rbp-70h] BYREF
  _OWORD TokenInformation[3]; // [rsp+2F0h] [rbp-58h] BYREF
  __int64 v104; // [rsp+320h] [rbp-28h]

  busy = 0;
  v4 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v56 = 0;
  v67 = 0LL;
  v51 = 0;
  v53 = 0;
  v57 = 0LL;
  v5 = -1;
  v64 = 0;
  v62 = 0;
  v66 = 1;
  v6 = 0;
  v7 = 0;
  lpData = (LPCVOID)*((_QWORD *)*v4 + 14);
  v8 = &WPP_GLOBAL_Control;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    v9 = WPP_GLOBAL_Control;
    v8 = &WPP_GLOBAL_Control;
  }
  while ( 1 )
  {
    v10 = *((unsigned int *)v4[2] + 88);
    if ( !(_DWORD)v10 )
      goto LABEL_4;
    if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      WPP_SF_D(*((_QWORD *)v9 + 2), 98LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v10);
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v9, v8)
      || !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v17, v8) )
    {
      goto LABEL_55;
    }
    v63 = 0LL;
    v59 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *((_QWORD *)v4[4] + 20), &v63, &v59) )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(ProtocolReturnBuffer) = *(_DWORD *)(v63 + 4);
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          99LL,
          &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
          v59,
          ProtocolReturnBuffer);
      }
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v18, v8) )
      {
        if ( lpData )
          SetCredentialContextReg(lpData);
        if ( (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v63 + 4)) )
        {
          v5 = *(_DWORD *)(v63 + 4);
          v70 = v5;
          v7 = 1;
          v58 = 1;
          CSession::ResetAutoLock((__int64)v4[2], 2, v5);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              100LL,
              &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
              LastError);
          }
          CleanupCredentialContextReg();
        }
      }
      WinStationFreeUserSessionInfo(v63, v59);
      v63 = 0LL;
      goto LABEL_55;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
LABEL_55:
      v9 = WPP_GLOBAL_Control;
    }
LABEL_4:
    if ( v7 )
    {
      v11 = 2LL;
      v51 = 2;
LABEL_60:
      v12 = &WPP_GLOBAL_Control;
      goto LABEL_10;
    }
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v9, v8) )
    {
      busy = WinStationNegotiateSession(&v67, *((_QWORD *)v4[4] + 17), &v51, &v53, &v57, &v64);
      v52 = busy;
      v11 = v51;
    }
    else
    {
      busy = 0;
      v52 = 0;
      v11 = 1LL;
      v51 = 1;
    }
    if ( busy )
      break;
    v9 = WPP_GLOBAL_Control;
    v12 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(ProtocolReturnBuffer) = v53;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        103LL,
        &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
        v11,
        ProtocolReturnBuffer);
      v11 = v51;
      v9 = WPP_GLOBAL_Control;
      goto LABEL_60;
    }
LABEL_10:
    switch ( (_DWORD)v11 )
    {
      case 1:
        busy = 0;
        ProtocolStatus = 0;
        v81 = 0LL;
        LsaHandle = 0LL;
        NegotiatePackage = CGlobalStore::GetLsaHandle(*v4, &LsaHandle);
        v52 = NegotiatePackage;
        if ( NegotiatePackage )
        {
          v9 = WPP_GLOBAL_Control;
          v12 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v38 = 104LL;
        }
        else
        {
          NegotiatePackage = CGlobalStore::GetNegotiatePackage(*v4, &AuthenticationPackage);
          v52 = NegotiatePackage;
          if ( !NegotiatePackage )
          {
            ProtocolSubmitBuffer = 0LL;
            TokenHandle = (HANDLE)0x200000000LL;
            LODWORD(ProtocolSubmitBuffer) = 1026;
            *(_QWORD *)((char *)&ProtocolSubmitBuffer + 4) = *((_QWORD *)v4[4] + 16);
            v14 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &v81,
                    ReturnBufferLength,
                    &ProtocolStatus);
            v11 = (unsigned int)v14;
            if ( v14 < 0 || ProtocolStatus < 0 )
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_17;
              }
              LODWORD(ProtocolReturnBuffer) = ProtocolStatus;
              WPP_SF_DD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                106LL,
                &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                (unsigned int)v14,
                ProtocolReturnBuffer);
            }
            else
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
              {
                goto LABEL_17;
              }
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 107LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
            }
LABEL_183:
            v9 = WPP_GLOBAL_Control;
LABEL_17:
            v52 = 0;
            goto LABEL_18;
          }
          v9 = WPP_GLOBAL_Control;
          v12 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_17;
          }
          v38 = 105LL;
        }
        WPP_SF_D(*((_QWORD *)v9 + 2), v38, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, NegotiatePackage);
        goto LABEL_183;
      case 2:
        WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
        if ( !v7 && v53 && v57 )
        {
          v5 = *v57;
          v70 = *v57;
        }
        if ( v5 == -1 )
          goto LABEL_167;
        v60 = 0;
        v80 = 0LL;
        v76 = 0LL;
        memset(TokenInformation, 0, sizeof(TokenInformation));
        v104 = 0LL;
        busy = CGlobalStore::GetLsaHandle(*v4, &v76);
        v52 = busy;
        if ( busy )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v31 = 108LL;
            goto LABEL_128;
          }
LABEL_156:
          memset_0(&v87, 0, 0x60uLL);
          v35 = v4[4];
          v36 = *((_QWORD *)v35 + 29);
          *(_QWORD *)&v87 = *(_QWORD *)(v36 + 16);
          *((_QWORD *)&v87 + 1) = *(_QWORD *)(v36 + 32);
          v88 = *(_OWORD *)(v36 + 40);
          *(_DWORD *)&v89[56] = *(_DWORD *)(v36 + 152);
          *(_QWORD *)v89 = *(_QWORD *)((char *)v35 + 244);
          *(_OWORD *)&v89[8] = *(_OWORD *)((char *)v35 + 168);
          *(_OWORD *)&v89[24] = *(_OWORD *)((char *)v35 + 184);
          *(_OWORD *)&v89[40] = *(_OWORD *)((char *)v35 + 200);
          v99[0] = v87;
          v99[1] = v88;
          v99[2] = *(_OWORD *)v89;
          v99[3] = *(_OWORD *)&v89[16];
          v99[4] = *(_OWORD *)&v89[32];
          v99[5] = *(_OWORD *)&v89[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v99, &v65);
          if ( updated )
            v65 = I_RpcMapWin32Status(updated);
          v11 = (unsigned int)v65;
          if ( v65 >= 0 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
              goto LABEL_167;
            }
          }
          else
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                114LL,
                &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                (unsigned int)v65);
              goto LABEL_167;
            }
          }
          goto LABEL_18;
        }
        busy = CGlobalStore::GetNegotiatePackage(*v4, &v72);
        v52 = busy;
        if ( busy )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_156;
          }
          v31 = 109LL;
LABEL_128:
          v32 = busy;
        }
        else
        {
          if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, &ProtocolSubmitBuffer, 24, &ReturnLength) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
            {
              *(_OWORD *)v102 = 0LL;
              *(_QWORD *)&v102[16] = 0x400000000LL;
              *(_DWORD *)v102 = 1026;
              *(_QWORD *)&v102[4] = *((_QWORD *)v4[4] + 16);
              *(_QWORD *)&v102[12] = *((_QWORD *)&TokenInformation[0] + 1);
              v34 = LsaCallAuthenticationPackage(v76, v72, v102, 0x18u, &v80, v78, &v60);
              if ( v34 < 0 || v60 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  LODWORD(ProtocolReturnBuffer) = v60;
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    112LL,
                    &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                    (unsigned int)v34,
                    ProtocolReturnBuffer);
                }
              }
              else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 113LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
              }
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v33 = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                111LL,
                &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                v33);
            }
            CloseHandle(TokenHandle);
            goto LABEL_156;
          }
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_156;
          }
          v32 = GetLastError();
          v31 = 110LL;
          v30 = WPP_GLOBAL_Control;
        }
        WPP_SF_D(*((_QWORD *)v30 + 2), v31, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v32);
        goto LABEL_156;
      case 3:
        v82 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(v4[2]);
        v94 = 0LL;
        v95 = v82;
        ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v94);
        busy = WluiDisplayTSReconnectOptions(v53, (_DWORD)v57, v28, (unsigned int)&v54, (__int64)&v69);
        v52 = busy;
        ToResetTimeout();
        if ( busy )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_111;
          }
          v22 = 116LL;
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v29, v12) )
            goto LABEL_167;
          busy = WinStationReportUIResult(v67, v54, v69);
          v52 = busy;
          if ( !busy )
            goto LABEL_167;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_111;
          }
          v22 = 117LL;
        }
        goto LABEL_110;
      case 4:
        v98 = 0LL;
        v24 = CSession::IsBoundToConsole(v4[2]);
        v92 = 0LL;
        v93 = v98;
        ToSetTimeout(v24 ? 120000 : 30000, (__int64)&v92);
        v54 = 2;
        v55 = -1;
        if ( (v64 & 4) != 0 )
          v25 = WluiDisplayTSDisconnectOptionsList(v53, v57, v64, &v54, &v55);
        else
          v25 = WluiDisplayTSDisconnectOptionsMessage(v53, v57, v64, &v54, &v55);
        busy = v25;
        v52 = v25;
        ToResetTimeout();
        if ( busy )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_111;
          }
          v22 = 118LL;
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v26, v12)
            || (busy = WinStationReportUIResult(v67, v54, v55), (v52 = busy) == 0) )
          {
            busy = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v4, v55);
            v52 = busy;
            goto LABEL_77;
          }
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_111;
          }
          v22 = 119LL;
        }
LABEL_110:
        WPP_SF_D(*((_QWORD *)v9 + 2), v22, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, busy);
        v9 = WPP_GLOBAL_Control;
        goto LABEL_111;
      case 5:
        v86 = 0LL;
        v23 = CSession::IsBoundToConsole(v4[2]);
        v90 = 0LL;
        v91 = v86;
        ToSetTimeout(v23 ? 120000 : 30000, (__int64)&v90);
        WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v62, v4[4]);
        ToResetTimeout();
        v51 = 2;
        busy = 0;
        v52 = 0;
        goto LABEL_167;
    }
    if ( (_DWORD)v11 != 6 )
    {
      if ( (_DWORD)v11 != 7 )
      {
        if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)v9 + 2), 122LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v11);
          v9 = WPP_GLOBAL_Control;
        }
        busy = 87;
        v52 = 87;
        goto LABEL_111;
      }
      busy = HandleSessionBusyOptions((struct _WLSM_GLOBAL_CONTEXT *)v4, v67, v53, *v57);
      if ( (busy & 0x1FFF0000) == 0x70000 )
        busy = (unsigned __int16)busy;
      v52 = busy;
      if ( busy )
      {
        v51 = 2;
LABEL_167:
        v9 = WPP_GLOBAL_Control;
        goto LABEL_18;
      }
LABEL_77:
      v6 = 1;
      v68 = 1;
      goto LABEL_167;
    }
    v84 = 0LL;
    v20 = CSession::IsBoundToConsole(v4[2]);
    v96 = 0LL;
    v97 = v84;
    ToSetTimeout(v20 ? 120000 : 30000, (__int64)&v96);
    busy = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v4, *v57);
    v52 = busy;
    ToResetTimeout();
    if ( busy )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = 120LL;
        goto LABEL_110;
      }
LABEL_111:
      v51 = 2;
      goto LABEL_18;
    }
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v21, v12) )
      goto LABEL_167;
    busy = WinStationReportUIResult(v67, 1LL, 0xFFFFFFFFLL);
    v52 = busy;
    if ( !busy )
      goto LABEL_167;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 121LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, busy);
      v9 = WPP_GLOBAL_Control;
    }
    v51 = 2;
    v66 = busy != 995;
    v79 = v66;
LABEL_18:
    if ( v57 )
    {
      WinStationFreeMemory(v57, v12, a3, v11);
      v57 = 0LL;
      v9 = WPP_GLOBAL_Control;
    }
    if ( v51 - 1 <= 1 )
      goto LABEL_21;
    v8 = &WPP_GLOBAL_Control;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, busy);
    v9 = WPP_GLOBAL_Control;
  }
  v51 = 2;
LABEL_21:
  if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v9 + 2), 123LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v51);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v51 == 2 )
  {
    v56 = 1;
    if ( busy && v66 )
    {
      CUser::ImpersonateUser(v4[4], 0);
      v39 = MyFormatMessage(busy);
      String = AllocAndLoadString(0x3E8u, (HANDLE *)v4[4]);
      lpData = String;
      CUser::StopImpersonating(v41);
      if ( v39 )
      {
        v82 = 0LL;
        v42 = CSession::IsBoundToConsole(v4[2]);
        v85 = 0LL;
        v86 = v82;
        ToSetTimeout(v42 ? 120000 : 30000, (__int64)&v85);
        WlDisplayMessage(String, v39, 0x10u, &v62);
        ToResetTimeout();
        LocalFree(v39);
      }
      if ( String )
        UHHeapFree(&lpData);
      v9 = WPP_GLOBAL_Control;
    }
    if ( v5 != -1 )
    {
      v43 = CSession::IsBoundToConsole(v4[2]);
      CGlobalStore::StopGlobalTraceLoggingActivity((RTL_SRWLOCK *)*v4, *((_DWORD *)v4[2] + 22), 1, 1, !v43, 0, 0, 0, 0);
      v9 = WPP_GLOBAL_Control;
    }
LABEL_28:
    v16 = v56;
  }
  else if ( *((_DWORD *)v4[2] + 55) )
  {
    if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v9 + 2), 124LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    v44 = AllocAndLoadString(0x3E8u, (HANDLE *)v4[4]);
    *(_QWORD *)v78 = v44;
    v45 = AllocAndLoadString(0x7EDu, (HANDLE *)v4[4]);
    *(_QWORD *)ReturnBufferLength = v45;
    if ( v45 )
    {
      v82 = 0LL;
      v46 = CSession::IsBoundToConsole(v4[2]);
      v83 = 0LL;
      v84 = v82;
      ToSetTimeout(v46 ? 120000 : 30000, (__int64)&v83);
      WlDisplayMessage(v44, v45, 0x10u, &v62);
      ToResetTimeout();
      UHHeapFree(ReturnBufferLength);
    }
    if ( v44 )
      UHHeapFree(v78);
    v47 = v4[4];
    if ( v47 )
      (**(void (__fastcall ***)(CGlobalStore *, __int64))v47)(v47, 1LL);
    v4[4] = 0LL;
    AsyncLogoffSupportSetUser(0LL);
    v16 = 24;
    v9 = WPP_GLOBAL_Control;
  }
  else
  {
    if ( v6 )
    {
      WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
      v9 = WPP_GLOBAL_Control;
    }
    v15 = *v4;
    if ( !*((_QWORD *)*v4 + 14) )
      goto LABEL_28;
    if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 4) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v9 + 2), 26LL, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids);
    CGlobalStore::FreeCredentialContext((__int64)v15, 1);
    *((_QWORD *)v15 + 15) = *((_QWORD *)v15 + 14);
    *((_QWORD *)v15 + 14) = 0LL;
    v9 = WPP_GLOBAL_Control;
    v16 = v56;
  }
  v48 = *v4;
  if ( *((_QWORD *)*v4 + 14) )
  {
    if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 4) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v9 + 2), 24LL, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids);
    UHHeapFree((char *)v48 + 112);
    *((_QWORD *)v48 + 14) = 0LL;
  }
  result = 13LL;
  if ( qword_1400D1EE0 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400D1EE0,
             v16,
             *(_QWORD *)(*(_QWORD *)(qword_1400D1EE0 + 32) + 8LL * v16),
             0LL);
  return result;
}
