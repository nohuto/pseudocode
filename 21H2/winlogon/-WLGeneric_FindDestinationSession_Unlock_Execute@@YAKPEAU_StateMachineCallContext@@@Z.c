/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007D840
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140001D0C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400047E0 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000AF14 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000B14C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400220FC (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B07C (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x14008D64C (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x1400908DC (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14009FC44 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // r14d
  __int64 *v2; // rsi
  CMachine *v3; // rcx
  ULONG *v4; // rax
  ULONG v5; // r15d
  unsigned __int16 v6; // dx
  int v7; // r9d
  DWORD LastError; // eax
  int NegotiatePackage; // eax
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // r10
  const void *v13; // rcx
  DWORD v14; // eax
  DWORD v15; // eax
  NTSTATUS v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rcx
  RPC_STATUS updated; // eax
  BOOL IsBoundToConsole; // eax
  DWORD v21; // eax
  DWORD ReturnLength; // [rsp+50h] [rbp-188h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+54h] [rbp-184h] BYREF
  ULONG AuthenticationPackage; // [rsp+58h] [rbp-180h] BYREF
  HANDLE LsaHandle; // [rsp+60h] [rbp-178h] BYREF
  ULONG ReturnBufferLength; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+70h] [rbp-168h] BYREF
  __int128 v29; // [rsp+80h] [rbp-158h] BYREF
  __int128 v30; // [rsp+90h] [rbp-148h]
  _BYTE v31[64]; // [rsp+A0h] [rbp-138h]
  char v32[16]; // [rsp+E0h] [rbp-F8h] BYREF
  HANDLE TokenHandle; // [rsp+F0h] [rbp-E8h]
  _OWORD v34[6]; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE ProtocolSubmitBuffer[24]; // [rsp+160h] [rbp-78h] BYREF
  _OWORD TokenInformation[3]; // [rsp+178h] [rbp-60h] BYREF
  __int64 v37; // [rsp+1A8h] [rbp-30h]

  v1 = 0;
  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = (ULONG *)v2[2];
  v5 = v4[70];
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 127;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v6, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
      goto LABEL_78;
    }
    goto LABEL_78;
  }
  v7 = v4[88];
  if ( !v7 )
  {
    if ( !WTSConnectSessionW(v5, v4[22], (PWSTR)&pPassword, 0) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x80u,
          (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
          LastError);
      }
      goto LABEL_78;
    }
    goto LABEL_17;
  }
  v12 = v2[2];
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v3 + 2), 0x81u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v7);
    v12 = v2[2];
  }
  CSession::ResetAutoLock(v12, 2, v5);
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    v13 = *(const void **)(*v2 + 112);
    if ( v13 )
      SetCredentialContextReg(v13);
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      v14 = GetLastError();
      v1 = v14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x83u,
          (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
          v14);
      }
      CleanupCredentialContextReg();
      goto LABEL_78;
    }
LABEL_17:
    WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    LsaHandle = 0LL;
    memset(TokenInformation, 0, sizeof(TokenInformation));
    v37 = 0LL;
    NegotiatePackage = CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &LsaHandle);
    if ( NegotiatePackage )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_66;
      }
      v11 = 132;
    }
    else
    {
      NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &AuthenticationPackage);
      if ( NegotiatePackage )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_66;
        }
        v11 = 133;
      }
      else
      {
        if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, v32, 24, &ReturnLength) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_OWORD *)ProtocolSubmitBuffer = 0LL;
            *(_QWORD *)&ProtocolSubmitBuffer[16] = 0x400000000LL;
            *(_DWORD *)ProtocolSubmitBuffer = 1026;
            *(_QWORD *)&ProtocolSubmitBuffer[4] = *(_QWORD *)(v2[5] + 128);
            *(_QWORD *)&ProtocolSubmitBuffer[12] = *((_QWORD *)&TokenInformation[0] + 1);
            v16 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    &ReturnBufferLength,
                    &ProtocolStatus);
            if ( v16 < 0 || ProtocolStatus < 0 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x88u,
                  (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
                  v16);
              }
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x89u,
                (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v15 = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x87u,
              (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
              v15);
          }
          CloseHandle(TokenHandle);
          goto LABEL_66;
        }
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_66:
          memset_0(&v29, 0, 0x60uLL);
          v17 = v2[5];
          v18 = *(_QWORD *)(v17 + 232);
          *(_QWORD *)&v29 = *(_QWORD *)(v18 + 16);
          *((_QWORD *)&v29 + 1) = *(_QWORD *)(v18 + 32);
          v30 = *(_OWORD *)(v18 + 40);
          *(_DWORD *)&v31[56] = *(_DWORD *)(v18 + 152);
          *(_QWORD *)v31 = *(_QWORD *)(v17 + 244);
          *(_OWORD *)&v31[8] = *(_OWORD *)(v17 + 168);
          *(_OWORD *)&v31[24] = *(_OWORD *)(v17 + 184);
          *(_OWORD *)&v31[40] = *(_OWORD *)(v17 + 200);
          v34[0] = v29;
          v34[1] = v30;
          v34[2] = *(_OWORD *)v31;
          v34[3] = *(_OWORD *)&v31[16];
          v34[4] = *(_OWORD *)&v31[32];
          v34[5] = *(_OWORD *)&v31[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v34, &ReturnLength);
          if ( updated )
            ReturnLength = I_RpcMapWin32Status(updated);
          if ( (ReturnLength & 0x80000000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x8Bu,
                (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x8Au,
              (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
              ReturnLength);
          }
          IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v2[2]);
          CGlobalStore::StopGlobalTraceLoggingActivity(
            (RTL_SRWLOCK *)*v2,
            *(_DWORD *)(v2[2] + 88),
            1,
            1,
            !IsBoundToConsole,
            0,
            0,
            0,
            0);
          goto LABEL_78;
        }
        NegotiatePackage = GetLastError();
        v11 = 134;
        v10 = WPP_GLOBAL_Control;
      }
    }
    WPP_SF_D(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, NegotiatePackage);
    goto LABEL_66;
  }
  v1 = 5;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 130;
    goto LABEL_10;
  }
LABEL_78:
  if ( v1 )
  {
    if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v21 = GetLastError();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x8Cu,
          (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
          v21);
      }
      *(_DWORD *)(v2[1] + 92) = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Du, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
      }
    }
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  CGlobalStore::FreeCredentialContext(*v2, 0);
  return WlStateMachineSetSignal(0LL, 0LL);
}
