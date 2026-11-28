/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041B0
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004050 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140004790 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x1400047C8 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140004810 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000513C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000DDF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E4E0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011940 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiRequestCredentials @ 0x140014460 (WluiRequestCredentials.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400162A4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400163DC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016F94 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x140023900 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140025B7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@Q.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14002EC00 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C8DC (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C8EC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006A974 (WPP_SF_DD.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x14006BDF4 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-$integral_constant@_K$0A.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006CB14 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x14006CEE8 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     WPP_SF_Dllll @ 0x140075CE0 (WPP_SF_Dllll.c)
 *     WPP_SF_lll @ 0x140075D64 (WPP_SF_lll.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14008D694 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A01F4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  __int64 v3; // rdx
  int v4; // eax
  int v5; // edi
  int v6; // r15d
  int v7; // r12d
  CSession *v8; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v10; // r8d
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned __int16 *v19; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B0h] BYREF
  int v21; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+58h] [rbp-A0h] BYREF
  void *v23; // [rsp+68h] [rbp-90h]
  int v24; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v25; // [rsp+74h] [rbp-84h]
  __int128 v26; // [rsp+80h] [rbp-78h] BYREF
  __int64 v27; // [rsp+90h] [rbp-68h]
  __int64 v28; // [rsp+B0h] [rbp-48h]
  char v29; // [rsp+100h] [rbp+8h]
  int v30; // [rsp+108h] [rbp+10h] BYREF
  unsigned int v31; // [rsp+110h] [rbp+18h] BYREF
  int v32; // [rsp+118h] [rbp+20h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v31 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  v29 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  v22 = 0LL;
  v23 = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v32 = 1;
    v4 = 1;
  }
  else
  {
    v4 = 0;
    if ( g_fNeedLockIgnoreEvent && !byte_1400D0455 )
    {
      WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
      v4 = 0;
    }
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400D0455 = 0;
  if ( *((_DWORD *)v2 + 13) == -1073741276
    || (v5 = v4, *((_DWORD *)v2 + 13) == -1073741714) && *((_DWORD *)v2 + 14) == -1073741711 )
  {
    v5 = v4 | 2;
    v32 = v4 | 2;
  }
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetImpl'::`2'::impl,
    v3);
  v6 = v5 | 0x10;
  v32 = v5 | 0x10;
  v7 = *(_DWORD *)(*((_QWORD *)v2 + 4) + 520LL);
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v7 - 1) <= 1 )
      goto LABEL_18;
  }
  else if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v8, v2) )
  {
LABEL_18:
    v6 = v5 | 0x18;
    v32 = v5 | 0x18;
  }
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v28 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
    ToSetTimeout(LogonDialogTimeout, &v26);
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, v2);
    if ( v20 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
    v20 = 0LL;
    if ( v19 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
    v19 = 0LL;
    v11 = WluiRequestCredentials(
            1,
            v6,
            v10,
            *(_QWORD *)(*(_QWORD *)v2 + 120LL),
            (__int64)&v22,
            (__int64)&v31,
            (__int64)&v19,
            (__int64)&v20);
    v30 = v11;
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, v2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      if ( v23 || (v12 = 1LL, DWORD2(v22)) )
        v12 = 0LL;
      WPP_SF_Dllll(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, v19 == 0LL, v11, v31 != 0, v12, v19 == 0LL, v20 == 0);
    }
    v24 = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &v24,
      &v32,
      &v30);
    ToResetTimeout();
    if ( v11 )
      goto LABEL_74;
    if ( !v31 )
    {
      if ( v23 && DWORD2(v22) )
      {
        if ( v19 )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
        }
        v11 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v22);
        v30 = v11;
        memset(v23, 0, DWORD2(v22));
        MemoryFree(v23);
        v29 = 1;
        if ( !v20 )
          goto LABEL_74;
        v16 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v20, 0LL);
      }
      else
      {
        if ( !v19 )
          goto LABEL_74;
        if ( (unsigned int)(v7 - 1) > 1 )
        {
          v11 = 13;
          v30 = 13;
          MicrosoftTelemetryAssertTriggeredNoArgs();
          goto LABEL_74;
        }
        v16 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v19);
      }
      v30 = v16;
      v11 = v16;
      goto LABEL_74;
    }
    v21 = 1;
    if ( v23 || DWORD2(v22) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v19 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v20 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v31);
    }
    v13 = v31;
    v31 |= 0x10000u;
    LODWORD(v13) = v31;
    v14 = HandlePowerRequestFromLogonUI(v2, v13, 1LL, &v21);
    v30 = v14;
    if ( v14
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v31, v14);
    }
    if ( v14 || v21 )
      break;
    v15 = 0;
    v25 = 0;
    while ( v15 < 0x19 )
    {
      if ( !*((_DWORD *)a1 + 6) )
      {
        v11 = 995;
        goto LABEL_55;
      }
      Sleep(0x12Cu);
      v25 = ++v15;
    }
  }
  v11 = 1223;
LABEL_55:
  v30 = v11;
LABEL_74:
  CGlobalStore::FreeCredentialContext(*(_QWORD *)v2, 1LL);
  if ( *((_DWORD *)v2 + 13) == -1073741276 || *((_DWORD *)v2 + 13) == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
    *((_DWORD *)v2 + 14) = 0;
  if ( v11 )
  {
    if ( v11 == 13 )
    {
LABEL_86:
      v17 = 38;
LABEL_90:
      v11 = WlStateMachineSetSignal(v17, 0LL);
      goto LABEL_91;
    }
    if ( v11 != 995 )
    {
      if ( v11 != 1223
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v11);
      }
      goto LABEL_86;
    }
  }
  else
  {
    if ( !v29 )
    {
      v17 = 39;
      goto LABEL_90;
    }
    v11 = WlStateMachineSetSignal(0x25u, 0LL);
    CGlobalStore::StartGlobalTraceLoggingActivity(*(CGlobalStore **)v2);
  }
LABEL_91:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  return v11;
}
