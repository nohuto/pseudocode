/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001E60
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140080AE0 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140001D0C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140002664 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140002790 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400027F8 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002880 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002C68 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140002D18 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048F4 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400091E4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E9F0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000F0F4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013A88 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiInformLogonUI @ 0x1400142B8 (WluiInformLogonUI.c)
 *     WluiReleaseUI @ 0x140014D24 (WluiReleaseUI.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018090 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002509C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BA60 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@U3@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@455443@Z @ 0x1400724F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@U3@U3@U2@.c)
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
  CMachine *v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rcx
  unsigned int v15; // eax
  CUser *v16; // rcx
  CMachine *v17; // rcx
  char v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rcx
  _RPC_ASYNC_STATE *v21; // rbx
  unsigned int v22; // eax
  unsigned int v23; // ebx
  int v24; // r8d
  int v25; // r9d
  unsigned __int32 v27; // eax
  int v28; // ecx
  unsigned int v29; // [rsp+74h] [rbp-74h] BYREF
  int v30; // [rsp+78h] [rbp-70h] BYREF
  unsigned int v31; // [rsp+7Ch] [rbp-6Ch] BYREF
  tagLASTINPUTINFO plii; // [rsp+80h] [rbp-68h] BYREF
  ULONGLONG v33; // [rsp+88h] [rbp-60h] BYREF
  __int64 v34; // [rsp+90h] [rbp-58h] BYREF
  __m128i pAsync; // [rsp+98h] [rbp-50h]
  int v36; // [rsp+F0h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+F8h] [rbp+10h] BYREF
  ULONGLONG v38; // [rsp+100h] [rbp+18h] BYREF
  unsigned __int64 v39; // [rsp+108h] [rbp+20h] BYREF

  v1 = 0;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  pAsync = *(__m128i *)((char *)a1 + 40);
  v3 = _mm_cvtsi128_si32(_mm_srli_si128(pAsync, 8));
  v39 = HIDWORD(_mm_srli_si128(pAsync, 8).m128i_u64[0]);
  v36 = 0;
  v38 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v38 = TickCount64 - plii.dwTime;
  if ( !v3 )
    v3 = 2;
  v37 = v3;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  if ( (*(_DWORD *)(*((_QWORD *)v2 + 2) + 352LL) || !(unsigned int)CUser::IsLockWorkstationDisabled(*((CUser **)v2 + 4)))
    && *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) != 3 )
  {
    if ( ShouldDisconnectOnLock(v2) && WinStationDisconnectWrapper(v2, v5, v6, v7) )
    {
      WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
      WluiReleaseUI(v20);
      v1 = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
      v36 = 1;
      CSession::ResetAutoLock(*((_QWORD *)v2 + 2), 3, -1);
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v3, v9);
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
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_21:
        if ( LastError )
        {
          if ( v12 == (CMachine *)&WPP_GLOBAL_Control )
          {
LABEL_31:
            CUser::StopUserPresencePolling(*((CUser **)v2 + 4), 0);
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
            }
            NotifyPowerMgmt(1u);
            goto LABEL_34;
          }
          if ( (*((_DWORD *)v12 + 7) & 0x4000) == 0 || *((_BYTE *)v12 + 25) < 2u )
          {
LABEL_29:
            if ( v12 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v12 + 7) & 0x4000) != 0
              && *((_BYTE *)v12 + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)v12 + 2), 40LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
            }
            goto LABEL_31;
          }
          WPP_SF_D(*((_QWORD *)v12 + 2), 39LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, LastError);
        }
        else
        {
          if ( v12 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v12 + 7) & 0x4000) != 0
            && *((_BYTE *)v12 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v12 + 2), 37LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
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
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v15);
            }
          }
          CUser::StopImpersonating(v16);
        }
        v12 = WPP_GLOBAL_Control;
        goto LABEL_29;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, LastError);
    }
    v12 = WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
  WluiReleaseUI(v19);
  v1 = 1;
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v17 = WPP_GLOBAL_Control;
  }
  v18 = 1;
LABEL_69:
  v21 = (_RPC_ASYNC_STATE *)pAsync.m128i_i64[0];
  if ( pAsync.m128i_i64[0] )
  {
    if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x40) != 0 && *((_BYTE *)v17 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v17 + 2), 42LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v27 = RpcAsyncCompleteCall(v21, 0LL);
    if ( v27
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v27);
    }
  }
  if ( !v1 )
  {
    v22 = ReportAuditingLog(v2, 0x12C0u);
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v22);
      }
    }
  }
  v23 = WlStateMachineSetSignal(v1, 0LL);
  if ( (unsigned int)dword_1400CC788 > 4
    && (qword_1400CC798 & 0x400000000000LL) != 0
    && (qword_1400CC7A0 & 0x400000000000LL) == qword_1400CC7A0 )
  {
    v28 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    v33 = v38;
    v29 = v37;
    LOBYTE(v37) = v18;
    v30 = v28;
    LOBYTE(v38) = v1 ^ 1;
    v31 = v23;
    v34 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v28,
      (unsigned int)&unk_1400B32BD,
      v24,
      v25,
      (__int64)&v34,
      (__int64)&v31,
      (__int64)&v38,
      (__int64)&v30,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v29,
      (__int64)&v39,
      (__int64)&v33);
  }
  return v23;
}
