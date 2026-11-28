/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D520
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400048A4 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000ADD0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000DDF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E4E0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000EBE4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011940 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiInformLogonUI @ 0x140013DA8 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x140013E68 (WluiReleaseContext.c)
 *     WluiWaitForLockScreenDismiss @ 0x14001468C (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayWelcome @ 0x1400153F0 (WluiDisplayWelcome.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400256E4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140025B7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@Q.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140029D90 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400343C0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140036604 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140037B40 (-SuspendComputer@@YAKHHHH@Z.c)
 *     IsLoadLocalFontsPresent @ 0x14003A73C (IsLoadLocalFontsPresent.c)
 *     ?Provider@WinlogonProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x14003C90C (-Provider@WinlogonProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?ShouldAutoLogonCandidateUser@CandidateAccountManagerPolicy@@SAHXZ @ 0x14004706C (-ShouldAutoLogonCandidateUser@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140070DD4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140072500 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140072A58 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x14008ABDC (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x14008ADE8 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x14008AE8C (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x14008AF30 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14008D0B0 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14008E120 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     PfRpcSyncPrefetchforBoot @ 0x14009F5F4 (PfRpcSyncPrefetchforBoot.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  int v2; // r12d
  CMachine *v3; // rcx
  _DWORD *v4; // rax
  char v5; // bl
  __int64 v6; // rdx
  int v7; // edx
  unsigned int v8; // esi
  unsigned int v9; // edx
  unsigned __int128 v10; // rax
  int v11; // ecx
  unsigned __int64 v12; // rsi
  __int64 v13; // rsi
  char v14; // r8
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // esi
  CMachine *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // r12d
  unsigned int v25; // esi
  __int64 v26; // rdx
  unsigned int v27; // esi
  unsigned int v28; // esi
  const struct _tlgProvider_t *v29; // rax
  int v30; // r8d
  int v31; // r9d
  int v33; // [rsp+40h] [rbp-78h] BYREF
  struct _GUID v34; // [rsp+48h] [rbp-70h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-60h] BYREF
  int v36; // [rsp+5Ch] [rbp-5Ch] BYREF
  int v37; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v38; // [rsp+64h] [rbp-54h] BYREF
  ULONGLONG TickCount64; // [rsp+68h] [rbp-50h] BYREF
  __int64 v40; // [rsp+70h] [rbp-48h] BYREF
  __int64 v41[8]; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v43; // [rsp+C8h] [rbp+10h] BYREF
  int pvData; // [rsp+D0h] [rbp+18h] BYREF
  unsigned int v45; // [rsp+D8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *(_DWORD **)(v1 + 16);
  if ( v4[58] )
  {
    v5 = 1;
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v3 + 2), 31LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 288LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
    }
  }
  else if ( v4[60] )
  {
    if ( v4[62] )
    {
      v6 = *(_QWORD *)(v1 + 16);
      v5 = 1;
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v3 + 2), 33LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
        v6 = *(_QWORD *)(v1 + 16);
      }
      *(_DWORD *)(v6 + 240) = 0;
      LOBYTE(v6) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
        v6);
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v1, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      v5 = 1;
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v3 + 2), 34LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 288LL), 0xFFFFFFFF);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 248LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  else
  {
    v5 = 1;
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2LL, 0LL, 0LL, 0);
    SuspendComputer(1, v7, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 232LL) = 0;
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(0LL)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    v2 = 1;
    CallCheckForHiberbootRpc(1u);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 216LL) = 0;
    v8 = WinLogonBootShell(1);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids, v8);
      }
      v9 = 39;
      if ( v8 == 641 )
        v9 = 43;
      InternalInitiateShutdown(0, v9, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    v34.Data1 = 1729382729;
    *(_DWORD *)&v34.Data2 = 1213813042;
    *(_DWORD *)v34.Data4 = 933705344;
    *(_DWORD *)&v34.Data4[4] = -668649292;
    pcbData = 4;
    LODWORD(v10) = RegGetValueW(
                     HKEY_LOCAL_MACHINE,
                     L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
                     L"ReadyBootTrainingCountSinceLastServicing",
                     0x18u,
                     0LL,
                     &pvData,
                     &pcbData);
    v11 = pvData;
    if ( (_DWORD)v10 )
      v11 = 0;
    pvData = v11;
    LOBYTE(v12) = 0;
    if ( v11 && (int)RtlQueryResourcePolicy(2LL, 0LL, &v36, 4LL) >= 0 && v36 == 10 )
    {
      v13 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v14 = PfRpcSyncPrefetchforBoot(MEMORY[0x7FFE03B0], 2147352584LL);
      LOBYTE(v11) = MEMORY[0x7FFE03B0];
      v10 = (unsigned __int64)(MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v13) * (unsigned __int128)0x346DC5D63886594BuLL;
      v12 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v13) / 0x2710uLL;
    }
    else
    {
      v14 = 50;
    }
    WLEventWriteStartStopScenario(
      v11,
      *((const struct _EVENT_DESCRIPTOR **)&v10 + 1),
      &v34,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      pvData,
      v14,
      v12);
    if ( (unsigned int)dword_1400CB788 > 5
      && (qword_1400CB798 & 0x400000000000LL) != 0
      && (qword_1400CB7A0 & 0x400000000000LL) == qword_1400CB7A0 )
    {
      TickCount64 = GetTickCount64();
      v40 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v16,
        (unsigned int)&unk_1400B38BF,
        v17,
        v18,
        (__int64)&v40,
        (__int64)&TickCount64);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v2 )
    WluiInformLogonUI(2LL, 1LL, 0LL);
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  v33 = 0;
  v19 = *(_QWORD *)(v1 + 16);
  v20 = *(_DWORD *)(v19 + 296) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v19 + 220) = *((_DWORD *)a1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_117;
    }
    v22 = 39LL;
LABEL_78:
    WPP_SF_(*((_QWORD *)v21 + 2), v22, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
LABEL_117:
    v43 = WlStateMachineSetSignal(0x29u, 0LL);
    return 0LL;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::ShouldAutoLogonCandidateUser() && dword_1400CDA44 )
  {
    dword_1400CDA44 = 0;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_117;
    }
    v22 = 40LL;
    goto LABEL_78;
  }
  v24 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( v24 )
  {
    v20 |= 1u;
    v45 = v20;
  }
  LOBYTE(v23) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetImpl'::`2'::impl,
    v23);
  v25 = v20 | 0x10;
  v45 = v25;
  if ( g_fLaunchedFirstLogonAnimation )
    goto LABEL_117;
  if ( v24 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v27 = WluiDisplayWelcome(v25, v26, &v33);
    v43 = v27;
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v37 = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &v37,
      &v45,
      &v43);
    if ( v27 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids, v27);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      v28 = WluiWaitForLockScreenDismiss(0LL);
      v43 = v28;
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( v28
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids, v28);
      }
      v29 = WinlogonProvider::Provider();
      if ( *(_DWORD *)v29 > 5u )
      {
        if ( (*((_QWORD *)v29 + 2) & 0x400000000000LL) == 0
          || (*((_QWORD *)v29 + 3) & 0x400000000000LL) != *((_QWORD *)v29 + 3) )
        {
          v5 = 0;
        }
        if ( v5 )
        {
          v41[0] = 0x1000000LL;
          v38 = v28;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            (_DWORD)v29,
            (unsigned int)&unk_1400B37C8,
            v30,
            v31,
            (__int64)&v38,
            (__int64)v41);
        }
      }
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v24 || v33 )
    goto LABEL_117;
  return 0LL;
}
