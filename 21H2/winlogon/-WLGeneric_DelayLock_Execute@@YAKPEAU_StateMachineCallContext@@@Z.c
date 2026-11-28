/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074390
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x1400027F8 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002880 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048F4 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000518C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E300 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000F0F4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x140014B9C (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseUI @ 0x140014D24 (WluiReleaseUI.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140015AC0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400167B4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400168EC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x1400174A4 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002509C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400270FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@Q.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140071F0C (--$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@.c)
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140071FA0 (--$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140072018 (--$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_.c)
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400720AC (--$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5455@Z @ 0x1400723F4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapperByVal@$00@@U3@.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140076C08 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_sl @ 0x14007743C (WPP_SF_sl.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140086A5C (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiDelayLocked @ 0x14009EF80 (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x14009F854 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r15d
  unsigned int v3; // r12d
  unsigned int v4; // esi
  __int64 v5; // rdi
  char v6; // bl
  int v7; // eax
  int v8; // r14d
  __int64 v9; // r8
  char v10; // r13
  CMachine *v11; // rcx
  int v12; // r9d
  unsigned int v13; // r14d
  bool v14; // al
  __int64 v15; // r8
  unsigned int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rcx
  int IsLogonFromUnlockEnabled; // eax
  int v20; // r14d
  const char *v21; // r9
  unsigned int v22; // r13d
  __int64 v23; // r9
  bool v25[4]; // [rsp+70h] [rbp-2F8h] BYREF
  int LockScreenDesktop; // [rsp+74h] [rbp-2F4h]
  unsigned int v27; // [rsp+78h] [rbp-2F0h] BYREF
  unsigned int v28; // [rsp+7Ch] [rbp-2ECh] BYREF
  bool v29; // [rsp+80h] [rbp-2E8h] BYREF
  bool v30; // [rsp+81h] [rbp-2E7h] BYREF
  bool v31[2]; // [rsp+82h] [rbp-2E6h] BYREF
  unsigned int v32; // [rsp+84h] [rbp-2E4h] BYREF
  unsigned int v33; // [rsp+88h] [rbp-2E0h] BYREF
  int v34; // [rsp+8Ch] [rbp-2DCh] BYREF
  int v35; // [rsp+90h] [rbp-2D8h] BYREF
  unsigned int v36; // [rsp+94h] [rbp-2D4h] BYREF
  __int64 v37; // [rsp+98h] [rbp-2D0h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-2C8h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-2B8h]
  unsigned int v40; // [rsp+B8h] [rbp-2B0h]
  __int128 v41; // [rsp+C0h] [rbp-2A8h]
  __int64 v42; // [rsp+D0h] [rbp-298h]
  int v43; // [rsp+D8h] [rbp-290h]
  __int128 v44; // [rsp+E0h] [rbp-288h] BYREF
  __int64 v45; // [rsp+F0h] [rbp-278h]
  __int128 v46; // [rsp+100h] [rbp-268h] BYREF
  __int64 v47; // [rsp+110h] [rbp-258h]
  char v48[528]; // [rsp+120h] [rbp-248h] BYREF

  v37 = (__int64)a1;
  v2 = 0;
  v33 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *((_QWORD *)a1 + 1);
  v6 = 1;
  v25[0] = 1;
  v27 = 0;
  v7 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v5, 0);
  v34 = v7;
  v8 = 0;
  LockScreenDesktop = 0;
  v9 = *((unsigned int *)a1 + 12);
  v36 = *((_DWORD *)a1 + 12);
  v38 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v28 = -1;
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC0u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v11 = WPP_GLOBAL_Control;
    v7 = v34;
    v9 = v36;
  }
  v12 = *(_DWORD *)(v37 + 64);
  if ( v12 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v5, &v28);
    v13 = v28;
    if ( v28 == -1 )
    {
      v4 = 0;
      v8 = LockScreenDesktop;
LABEL_81:
      v14 = v25[0];
      goto LABEL_82;
    }
    if ( !v28 )
      goto LABEL_9;
    CUser::StopUserPresencePolling(*(CUser **)(v5 + 32), 0);
    if ( byte_1400D144F )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC2u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
      }
    }
    else
    {
      *((_QWORD *)&v41 + 1) = 0x400000002LL;
      v44 = v41;
      v45 = v42;
      v2 = ToSetIRTimeout(1000 * v13, &v44);
      v40 = v2;
      if ( v2 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC1u,
            (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
            v2);
        }
LABEL_9:
        *((_QWORD *)&v38 + 1) = 0x300000001LL;
        v8 = LockScreenDesktop;
LABEL_80:
        v4 = 12;
        goto LABEL_81;
      }
      byte_1400D144F = 1;
    }
    if ( v34 )
    {
      byte_1400D144E = 1;
      v14 = 0;
      v8 = LockScreenDesktop;
LABEL_82:
      v22 = v27;
      goto LABEL_83;
    }
  }
  else
  {
    if ( v12 != 36 )
    {
      if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x4000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
        WPP_SF_D(*((_QWORD *)v11 + 2), 0xC3u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v12);
      DWORD2(v38) = 1;
      goto LABEL_80;
    }
    if ( (_DWORD)v9 == 1 )
    {
      if ( v7 )
      {
        *((_QWORD *)&v38 + 1) = 0x100000002LL;
        goto LABEL_80;
      }
      CUser::StopUserPresencePolling(*(CUser **)(v5 + 32), 0);
      *((_QWORD *)&v41 + 1) = 0x200000002LL;
      v46 = v41;
      v47 = v42;
      ToSetTimeout(0x1388u, (__int64)&v46);
      v10 = 1;
    }
    else if ( v7 )
    {
      v4 = 0;
      goto LABEL_81;
    }
  }
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 304LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetImpl'::`2'::impl,
    1u,
    v15);
  v16 = 16;
  v35 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(v17) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 32) + 520LL) == 1 )
    {
      v16 = 24;
      v35 = 24;
    }
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v18, (void *)v5);
    v18 = 16LL;
    if ( IsLogonFromUnlockEnabled )
      v18 = 24LL;
    v16 = v18;
    v35 = v18;
  }
  LockScreenDesktop = CSession::GetLockScreenDesktop(v18, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  v43 = LockScreenDesktop;
  if ( LockScreenDesktop == 2 )
  {
    memset_0(v48, 0, 0x208uLL);
    CUser::GetUserSidString(*(PSID **)(v5 + 32), v48);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    v20 = WluiDelayLocked(v16, v48, *(_QWORD *)(*(_QWORD *)(v5 + 16) + 312LL));
    v33 = v20;
    v32 = v20;
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v35, (int *)&v32);
    if ( !v20 )
    {
      WlAccessibilitySwitchDesktop(v5, 2LL, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      v3 = WluiWaitForLockScreenDismiss(&v27);
      v28 = v3;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v28);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 96LL));
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v5, 0LL, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    v20 = WluiSecureDelayLocked(v16, *(_QWORD *)(*(_QWORD *)(v5 + 16) + 312LL));
    v33 = v20;
    v32 = v20;
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v35, (int *)&v32);
    if ( !v20 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      v3 = WluiWaitForLockScreenDismiss(&v27);
      v28 = v3;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((int *)&v28);
    }
  }
  if ( v10 )
    ToResetTimeout();
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 304LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v5 + 16) + 312LL));
  if ( v20 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 )
    {
      v8 = LockScreenDesktop;
    }
    else
    {
      v8 = LockScreenDesktop;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v21 = "WluiDelayLocked";
        if ( LockScreenDesktop != 2 )
          v21 = "WluiSecureDelayLocked";
        WPP_SF_sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          196,
          (unsigned int)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
          (_DWORD)v21,
          0);
      }
    }
    v4 = 1;
    DWORD2(v38) = 1;
    goto LABEL_81;
  }
  v22 = v27;
  if ( v27 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC5u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
    v4 = 12;
LABEL_58:
    DWORD2(v38) = 1;
    v8 = LockScreenDesktop;
LABEL_63:
    v14 = v25[0];
    goto LABEL_83;
  }
  if ( !v3 )
  {
    v8 = LockScreenDesktop;
    if ( LockScreenDesktop != 2 )
    {
      WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
      WlAccessibilitySwitchDesktop(v5, 2LL, 0x3E8u, 65);
    }
    WluiReleaseUI();
    goto LABEL_63;
  }
  if ( v3 != 995 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC7u,
        (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
        v3);
    }
    v4 = 1;
    goto LABEL_58;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC6u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  v14 = 0;
  v2 = 0;
  v40 = 0;
  v8 = LockScreenDesktop;
LABEL_83:
  if ( v14 )
  {
    if ( v4 == 12 || v4 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v2 = WlStateMachineSetSignal(v4, (struct _StateMachineSignalData *)&v38);
  }
  if ( *(_DWORD *)(v37 + 64) == 36 && v36 == 1 && (unsigned int)dword_1400CC788 > 4 )
  {
    if ( (qword_1400CC798 & 0x400000000000LL) == 0 || (qword_1400CC7A0 & 0x400000000000LL) != qword_1400CC7A0 )
      v6 = 0;
    if ( v6 )
    {
      LOBYTE(v9) = v3 == 995;
      LOBYTE(v11) = v3 == 0;
      v23 = v33;
      v25[0] = v3 == 995;
      v29 = v3 == 0;
      v36 = v22;
      v30 = v33 == 0;
      v31[0] = v8 == 2;
      v33 = v3;
      v28 = v23;
      v32 = v2;
      v37 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v11,
        byte_1400B3190,
        v9,
        v23,
        (__int64)&v37,
        (__int64)&v32,
        (__int64)&v28,
        (__int64)&v33,
        (__int64)&v34,
        (__int64)v31,
        (__int64)&v30,
        (__int64)&v36,
        (__int64)&v29,
        (__int64)v25);
    }
  }
  return v2;
}
