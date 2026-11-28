/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400012B0
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076960 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140001AB4 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140001E74 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140001EDC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14000269C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400027E8 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002CF0 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140002D94 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048DC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400118D4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016EA0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400175A4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiInformLogonUI @ 0x14001C710 (WluiInformLogonUI.c)
 *     WluiReleaseUI @ 0x14001D168 (WluiReleaseUI.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400208B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400305D4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140035E50 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@U3@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@455443@Z @ 0x140068178 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@U3@U3@U2@.c)
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r13d
  struct _WLSM_GLOBAL_CONTEXT *v2; // rdi
  unsigned int v3; // r15d
  ULONGLONG TickCount64; // rbx
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned __int8 v7; // r9
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  DWORD LastError; // ebx
  CSession *v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rcx
  unsigned int v15; // eax
  CUser *v16; // rcx
  CSession *v17; // rcx
  char v18; // r15
  _RPC_ASYNC_STATE *v19; // rbx
  unsigned int v20; // eax
  unsigned int v21; // ebx
  int v22; // r8d
  int v23; // r9d
  unsigned __int32 v25; // eax
  int v26; // ecx
  unsigned int v27; // [rsp+74h] [rbp-74h] BYREF
  int v28; // [rsp+78h] [rbp-70h] BYREF
  unsigned int v29; // [rsp+7Ch] [rbp-6Ch] BYREF
  tagLASTINPUTINFO plii; // [rsp+80h] [rbp-68h] BYREF
  ULONGLONG v31; // [rsp+88h] [rbp-60h] BYREF
  __int64 v32; // [rsp+90h] [rbp-58h] BYREF
  __m128i pAsync; // [rsp+98h] [rbp-50h]
  int v34; // [rsp+F0h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+F8h] [rbp+10h] BYREF
  ULONGLONG v36; // [rsp+100h] [rbp+18h] BYREF
  unsigned __int64 v37; // [rsp+108h] [rbp+20h] BYREF

  v1 = 0;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  pAsync = *(__m128i *)((char *)a1 + 40);
  v3 = _mm_cvtsi128_si32(_mm_srli_si128(pAsync, 8));
  v37 = HIDWORD(_mm_srli_si128(pAsync, 8).m128i_u64[0]);
  v34 = 0;
  v36 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v36 = TickCount64 - plii.dwTime;
  if ( !v3 )
    v3 = 2;
  v35 = v3;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  if ( (*(_DWORD *)(*((_QWORD *)v2 + 2) + 352LL) || !(unsigned int)CUser::IsLockWorkstationDisabled(*((CUser **)v2 + 4)))
    && *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) != 3 )
  {
    if ( ShouldDisconnectOnLock(v2) && WinStationDisconnectWrapper(v2, v5, v6, v7) )
    {
      WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
      WluiReleaseUI();
      v1 = 1;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      }
      v34 = 1;
      CSession::ResetAutoLock(*((_QWORD *)v2 + 2), 3LL, 0xFFFFFFFFLL);
LABEL_34:
      v17 = WPP_GLOBAL_Control;
      v18 = 0;
      goto LABEL_69;
    }
    if ( g_fIgnoreLockEvent )
      g_fIgnoreLockEvent = 0;
    else
      WLEventWrite(&WLDiagEvt_Lock_Start);
    v8 = *((_QWORD *)v2 + 2);
    RtlEnterCriticalSection(&g_LogoffThreadCritSec);
    *(_DWORD *)(v8 + 376) = 1;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    v9 = WluiInformLogonUI(7LL, 2LL, v3);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v3, v9);
    }
    if ( (*(_DWORD *)(*((_QWORD *)v2 + 2) + 144LL) != 2
       || !(unsigned int)IsSASRequired(v2) && (unsigned int)IsLockScreenDisabled(v2, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v10, v2) != 2)
      && !*(_DWORD *)(*((_QWORD *)v2 + 2) + 352LL) )
    {
      WlDisplayStatusByResourceId(1006LL, 2LL, 16LL, *((_QWORD *)v2 + 4));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, v2);
    WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
    LastError = 0;
    if ( !ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v2 + 4) + 136LL)) )
    {
      LastError = GetLastError();
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_21:
        if ( LastError )
        {
          if ( v12 == (CSession *)&WPP_GLOBAL_Control )
          {
LABEL_31:
            CUser::StopUserPresencePolling(*((CUser **)v2 + 4), 0);
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
            }
            NotifyPowerMgmt(1u);
            goto LABEL_34;
          }
          if ( (*((_DWORD *)v12 + 7) & 0x4000) == 0 || *((_BYTE *)v12 + 25) < 2u )
          {
LABEL_29:
            if ( v12 != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v12 + 7) & 0x4000) != 0
              && *((_BYTE *)v12 + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)v12 + 2), 40LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
            }
            goto LABEL_31;
          }
          WPP_SF_D(*((_QWORD *)v12 + 2), 39LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, LastError);
        }
        else
        {
          if ( v12 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v12 + 7) & 0x4000) != 0
            && *((_BYTE *)v12 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v12 + 2), 37LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
          }
          v13 = *(_QWORD *)v2;
          RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
          RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v13 + 16));
          v14 = *(_QWORD *)(v13 + 184);
          if ( !v14 )
          {
            SetLastError(0);
            v14 = *(_QWORD *)(v13 + 184);
          }
          v15 = InternalNotifyExecute(v14, 4LL, 0LL);
          if ( v15 )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v15);
            }
          }
          CUser::StopImpersonating(v16);
        }
        v12 = WPP_GLOBAL_Control;
        goto LABEL_29;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, LastError);
    }
    v12 = WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
  WluiReleaseUI();
  v1 = 1;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    v17 = WPP_GLOBAL_Control;
  }
  v18 = 1;
LABEL_69:
  v19 = (_RPC_ASYNC_STATE *)pAsync.m128i_i64[0];
  if ( pAsync.m128i_i64[0] )
  {
    if ( v17 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x40) != 0 && *((_BYTE *)v17 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v17 + 2), 42LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    v25 = RpcAsyncCompleteCall(v19, 0LL);
    if ( v25
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v25);
    }
  }
  if ( !v1 )
  {
    v20 = ReportAuditingLog(v2, 0x12C0u);
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v20);
      }
    }
  }
  v21 = WlStateMachineSetSignal(v1, 0LL);
  if ( (unsigned int)dword_1400C2758 > 4
    && (qword_1400C2768 & 0x400000000000LL) != 0
    && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
  {
    v26 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    v31 = v36;
    v27 = v35;
    LOBYTE(v35) = v18;
    v28 = v26;
    LOBYTE(v36) = v1 ^ 1;
    v29 = v21;
    v32 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v26,
      (unsigned int)&unk_1400A859D,
      v22,
      v23,
      (__int64)&v32,
      (__int64)&v29,
      (__int64)&v36,
      (__int64)&v28,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v27,
      (__int64)&v37,
      (__int64)&v31);
  }
  return v21;
}
