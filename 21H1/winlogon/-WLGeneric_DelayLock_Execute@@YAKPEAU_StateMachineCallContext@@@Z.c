/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140001EDC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400027E8 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048DC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000516C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400175A4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x14001CFE0 (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseUI @ 0x14001D168 (WluiReleaseUI.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14001DF00 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001EBF4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14001ED2C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD28 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD70 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400305D4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140035190 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@Q.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140067B8C (--$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@.c)
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067C20 (--$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140067C98 (--$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_.c)
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067D2C (--$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5455@Z @ 0x140068074 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapperByVal@$00@@U3@.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14006C828 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_sl @ 0x14006D2B8 (WPP_SF_sl.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14007CCFC (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiDelayLocked @ 0x1400951C0 (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x140095A94 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r14d
  int v3; // edi
  unsigned int v4; // r15d
  unsigned int v5; // esi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int LockScreenDesktop; // r13d
  __int64 v9; // r8
  char v10; // r12
  CSession *v11; // rcx
  __int64 v12; // r9
  unsigned int v13; // edi
  bool v14; // al
  unsigned int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rcx
  int IsLogonFromUnlockEnabled; // eax
  const char *v19; // r9
  unsigned int v20; // r12d
  bool v22[4]; // [rsp+70h] [rbp-2F8h] BYREF
  int v23; // [rsp+74h] [rbp-2F4h] BYREF
  unsigned int v24; // [rsp+78h] [rbp-2F0h] BYREF
  unsigned int v25; // [rsp+7Ch] [rbp-2ECh] BYREF
  bool v26; // [rsp+80h] [rbp-2E8h] BYREF
  bool v27; // [rsp+81h] [rbp-2E7h] BYREF
  bool v28[2]; // [rsp+82h] [rbp-2E6h] BYREF
  int v29; // [rsp+84h] [rbp-2E4h] BYREF
  int v30; // [rsp+88h] [rbp-2E0h] BYREF
  unsigned int v31; // [rsp+8Ch] [rbp-2DCh] BYREF
  __int64 v32; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v33; // [rsp+98h] [rbp-2D0h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-2C0h]
  unsigned int v35; // [rsp+B0h] [rbp-2B8h]
  __int128 v36; // [rsp+B8h] [rbp-2B0h]
  __int64 v37; // [rsp+C8h] [rbp-2A0h]
  unsigned int v38; // [rsp+D0h] [rbp-298h]
  __int128 v39; // [rsp+E0h] [rbp-288h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-278h]
  __int128 v41; // [rsp+100h] [rbp-268h] BYREF
  __int64 v42; // [rsp+110h] [rbp-258h]
  char v43[528]; // [rsp+120h] [rbp-248h] BYREF

  v32 = (__int64)a1;
  v2 = 0;
  v3 = 0;
  v23 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)a1 + 1);
  v22[0] = 1;
  v24 = 0;
  v7 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v6, 0);
  v30 = v7;
  LockScreenDesktop = 0;
  v9 = *((unsigned int *)a1 + 12);
  v31 = *((_DWORD *)a1 + 12);
  v33 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v25 = -1;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC0u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    v11 = WPP_GLOBAL_Control;
    v7 = v30;
    v9 = v31;
  }
  v12 = *(unsigned int *)(v32 + 64);
  if ( (_DWORD)v12 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v6, &v25);
    v13 = v25;
    if ( v25 == -1 )
    {
      v5 = 0;
      v3 = v23;
LABEL_83:
      v14 = v22[0];
      goto LABEL_84;
    }
    if ( !v25 )
      goto LABEL_9;
    CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
    if ( byte_1400C8689 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC2u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      }
    }
    else
    {
      *((_QWORD *)&v36 + 1) = 0x400000002LL;
      v39 = v36;
      v40 = v37;
      v2 = ToSetIRTimeout(1000 * v13, &v39);
      v35 = v2;
      if ( v2 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC1u,
            (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
            v2);
        }
LABEL_9:
        *((_QWORD *)&v33 + 1) = 0x300000001LL;
        v3 = v23;
LABEL_82:
        v5 = 12;
        goto LABEL_83;
      }
      byte_1400C8689 = 1;
    }
    if ( v30 )
    {
      byte_1400C8688 = 1;
      v14 = 0;
      v3 = v23;
LABEL_84:
      v20 = v24;
      goto LABEL_85;
    }
  }
  else
  {
    if ( (_DWORD)v12 != 36 )
    {
      if ( v11 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
        WPP_SF_D(*((_QWORD *)v11 + 2), 0xC3u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v12);
      DWORD2(v33) = 1;
      goto LABEL_82;
    }
    if ( (_DWORD)v9 == 1 )
    {
      if ( v7 )
      {
        *((_QWORD *)&v33 + 1) = 0x100000002LL;
        goto LABEL_82;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v6 + 32), 0);
      *((_QWORD *)&v36 + 1) = 0x200000002LL;
      v41 = v36;
      v42 = v37;
      ToSetTimeout(0x1388u, (__int64)&v41);
      v10 = 1;
    }
    else if ( v7 )
    {
      v5 = 0;
      goto LABEL_83;
    }
  }
  *(_DWORD *)(*(_QWORD *)(v6 + 16) + 304LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetImpl'::`2'::impl,
    1u);
  v15 = 16;
  v23 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed(v16) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 32) + 520LL) != 1 )
      goto LABEL_40;
    v15 = 24;
    v23 = 24;
LABEL_36:
    v23 = 24;
    goto LABEL_40;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(v17) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 32) + 520LL) != 1 )
      goto LABEL_40;
    v15 = 24;
    goto LABEL_36;
  }
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v17, (void *)v6);
  v17 = 16LL;
  if ( IsLogonFromUnlockEnabled )
    v17 = 24LL;
  v15 = v17;
  v23 = v17;
LABEL_40:
  LockScreenDesktop = CSession::GetLockScreenDesktop(v17, (struct _WLSM_GLOBAL_CONTEXT *)v6);
  v38 = LockScreenDesktop;
  if ( LockScreenDesktop == 2 )
  {
    memset_0(v43, 0, 0x208uLL);
    CUser::GetUserSidString(*(PSID **)(v6 + 32), v43);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    v3 = WluiDelayLocked(v15, v43, *(_QWORD *)(*(_QWORD *)(v6 + 16) + 312LL));
    v29 = v3;
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v23, &v29);
    if ( !v3 )
    {
      WlAccessibilitySwitchDesktop(v6, LockScreenDesktop, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v4 = WluiWaitForLockScreenDismiss(&v24);
      v25 = v4;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v25);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 96LL));
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v6, 0LL, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    v3 = WluiSecureDelayLocked(v15, *(_QWORD *)(*(_QWORD *)(v6 + 16) + 312LL));
    v29 = v3;
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v23, &v29);
    if ( !v3 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      v4 = WluiWaitForLockScreenDismiss(&v24);
      v25 = v4;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((int *)&v25);
    }
  }
  if ( v10 )
    ToResetTimeout();
  *(_DWORD *)(*(_QWORD *)(v6 + 16) + 304LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v6 + 16) + 312LL));
  if ( v3 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = "WluiDelayLocked";
      if ( LockScreenDesktop != 2 )
        v19 = "WluiSecureDelayLocked";
      WPP_SF_sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        196,
        (unsigned int)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
        (_DWORD)v19,
        0);
    }
    v5 = 1;
    DWORD2(v33) = 1;
    goto LABEL_83;
  }
  v20 = v24;
  if ( v24 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC5u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
    v5 = 12;
    DWORD2(v33) = 1;
LABEL_65:
    v14 = v22[0];
    goto LABEL_85;
  }
  if ( !v4 )
  {
    if ( LockScreenDesktop != 2 )
    {
      WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
      WlAccessibilitySwitchDesktop(v6, 2LL, 0x3E8u, 65);
    }
    WluiReleaseUI();
    goto LABEL_65;
  }
  if ( v4 != 995 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC7u,
        (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids,
        v4);
    }
    v5 = 1;
    DWORD2(v33) = 1;
    goto LABEL_65;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC6u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  v14 = 0;
  v2 = 0;
  v35 = 0;
LABEL_85:
  if ( v14 )
  {
    if ( v5 == 12 || v5 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v2 = WlStateMachineSetSignal(v5, (struct _StateMachineSignalData *)&v33);
  }
  if ( *(_DWORD *)(v32 + 64) == 36
    && v31 == 1
    && (unsigned int)dword_1400C2758 > 4
    && (qword_1400C2768 & 0x400000000000LL) != 0
    && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
  {
    LOBYTE(v9) = v4 == 995;
    LOBYTE(v11) = v4 == 0;
    v22[0] = v4 == 995;
    v26 = v4 == 0;
    v31 = v20;
    v27 = v3 == 0;
    v28[0] = LockScreenDesktop == 2;
    v25 = v4;
    v29 = v3;
    v23 = v2;
    v32 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      (__int64)v11,
      byte_1400A8470,
      v9,
      v12,
      (__int64)&v32,
      (__int64)&v23,
      (__int64)&v29,
      (__int64)&v25,
      (__int64)&v30,
      (__int64)v28,
      (__int64)&v27,
      (__int64)&v31,
      (__int64)&v26,
      (__int64)v22);
  }
  return v2;
}
