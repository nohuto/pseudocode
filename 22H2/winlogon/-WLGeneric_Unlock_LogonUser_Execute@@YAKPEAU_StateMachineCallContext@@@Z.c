/*
 * XREFs of ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074830
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140004790 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400219E0 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x1400256B4 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400256E4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002B410 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140030730 (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140037508 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AEDC (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C8DC (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$out_param@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@Z @ 0x14003C970 (--$out_param@V-$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA-AU-$out_param.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C988 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _local_unwind_0 @ 0x140047606 (_local_unwind_0.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140068754 (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006A974 (WPP_SF_DD.c)
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ @ 0x14006C648 (-FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ.c)
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006CE40 (-SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x140070714 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x140071110 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140071AA0 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140072500 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x140082ECC (-CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ.c)
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x14008F470 (-SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z.c)
 *     ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z @ 0x140090284 (-ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Unlock_LogonUser_Execute(struct _StateMachineCallContext *a1, __int64 a2, __int64 a3)
{
  CSession **v3; // rsi
  _DWORD *v4; // r13
  int v5; // r12d
  __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int16 **v8; // rdx
  int ComplexPassword; // ebx
  IMalloc *v10; // rcx
  void *v11; // rdx
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // r9d
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // r14
  int v18; // eax
  int v19; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v21; // rax
  DWORD v22; // eax
  IMalloc *v23; // rcx
  void *v24; // rdx
  __int64 v26; // rcx
  DWORD v27; // eax
  __int64 v28; // rax
  HANDLE *v29; // rcx
  __int64 v30; // rax
  unsigned int UserSwitchLogonInfoCollectedSyncEvent; // eax
  IMalloc *v32; // rcx
  void *v33; // rdx
  DWORD LastError; // ebx
  DWORD v35; // eax
  BOOL IsBoundToConsole; // eax
  __int64 v37; // [rsp+0h] [rbp-178h] BYREF
  __int64 dwDesiredAccess; // [rsp+20h] [rbp-158h]
  __int64 bInheritHandle; // [rsp+28h] [rbp-150h]
  int v40; // [rsp+50h] [rbp-128h]
  HANDLE TargetHandle; // [rsp+58h] [rbp-120h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-118h] BYREF
  _QWORD v43[2]; // [rsp+68h] [rbp-110h] BYREF
  char v44; // [rsp+78h] [rbp-100h]
  _DWORD v45[4]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v46; // [rsp+90h] [rbp-E8h]
  __int64 v47; // [rsp+98h] [rbp-E0h]
  __int128 v48; // [rsp+A0h] [rbp-D8h]
  __int128 v49; // [rsp+B0h] [rbp-C8h]
  __int128 v50; // [rsp+C0h] [rbp-B8h]
  int v51; // [rsp+D0h] [rbp-A8h]
  int v52; // [rsp+D4h] [rbp-A4h]
  _WORD *v53; // [rsp+D8h] [rbp-A0h]
  int v54; // [rsp+E0h] [rbp-98h]
  LPWSTR v55; // [rsp+E8h] [rbp-90h]
  unsigned int v56; // [rsp+F0h] [rbp-88h]
  __int64 v57; // [rsp+F8h] [rbp-80h]
  __int64 v58; // [rsp+100h] [rbp-78h]
  int v59; // [rsp+108h] [rbp-70h]
  __int64 v60; // [rsp+110h] [rbp-68h]
  int v61; // [rsp+118h] [rbp-60h]
  _DWORD *v62; // [rsp+120h] [rbp-58h]
  __int64 *v63; // [rsp+130h] [rbp-48h]
  unsigned int v64; // [rsp+180h] [rbp+8h] BYREF
  int v65; // [rsp+188h] [rbp+10h] BYREF
  _WORD *v66; // [rsp+190h] [rbp+18h] BYREF
  void *v67; // [rsp+198h] [rbp+20h] BYREF

  v63 = &v37;
  v3 = (CSession **)*((_QWORD *)a1 + 1);
  v4 = (_DWORD *)*((_QWORD *)*v3 + 13);
  v5 = *v4 & 4;
  v6 = -1LL;
  v64 = -1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Bu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  v66 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
    1u,
    a3);
  v7 = wil::out_param<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)v43, (__int64)&v66);
  ComplexPassword = SystemManagedAccountUtil::GenerateComplexPassword((SystemManagedAccountUtil *)(v7 + 8), v8);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
    ComplexPassword = (unsigned __int16)ComplexPassword;
  v40 = ComplexPassword;
  if ( v44 )
  {
    v10 = (IMalloc *)v43[0];
    v11 = *(void **)v43[0];
    *(_QWORD *)v43[0] = v43[1];
    if ( v11 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(v10, v11);
  }
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v13 = 108;
    goto LABEL_15;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v67);
  v15 = *((_DWORD *)v3[2] + 22);
  LODWORD(bInheritHandle) = v5;
  LODWORD(dwDesiredAccess) = v15;
  ComplexPassword = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      (__int64)&v67,
                      (__int64)L"%ls %ls %ld %ld",
                      L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch",
                      v66,
                      dwDesiredAccess,
                      bInheritHandle);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
    ComplexPassword = (unsigned __int16)ComplexPassword;
  v40 = ComplexPassword;
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v13 = 110;
    goto LABEL_15;
  }
  if ( !(unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                           v67,
                           *((unsigned int *)v3[2] + 22),
                           0xFFFFFFFFLL,
                           &v64) )
  {
    ComplexPassword = GetLastError();
    v40 = ComplexPassword;
    MicrosoftTelemetryAssertTriggeredArgs((int)"winsta.dll", ComplexPassword, 0);
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v13 = 111;
LABEL_15:
    v14 = ComplexPassword;
    goto LABEL_16;
  }
  if ( (int)v64 <= 0 )
    MicrosoftTelemetryAssertTriggeredArgs((int)"winsta.dll", v64, 0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::GetImpl'::`2'::impl,
    1u,
    v16);
  v17 = *((_QWORD *)*v3 + 16);
  v18 = SetSessionIdOnTokenAndLinkedToken(*(void **)(v17 + 16), v64);
  ComplexPassword = v18;
  v40 = v18;
  if ( v18 )
    MicrosoftTelemetryAssertTriggeredArgs((int)"lsasrv.dll", v18, 0);
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v13 = 112;
    goto LABEL_38;
  }
  v65 = 0;
  v19 = ValidateSessionIdOnTokenAndLinkedToken(*(HANDLE *)(v17 + 16), v64, &v65);
  ComplexPassword = v19;
  v40 = v19;
  if ( v19 )
    MicrosoftTelemetryAssertTriggeredArgs((int)"lsasrv.dll", v19, 0);
  if ( ComplexPassword )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_89;
    }
    v13 = 113;
LABEL_38:
    v14 = ComplexPassword;
    goto LABEL_16;
  }
  if ( !v65 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((int)"lsasrv.dll", 0, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    }
    ComplexPassword = 6;
    v40 = 6;
    goto LABEL_89;
  }
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v21 = GetCurrentProcess();
  if ( DuplicateHandle(v21, *(HANDLE *)(v17 + 16), CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    *((_QWORD *)*v3 + 19) = TargetHandle;
    memset_0(v45, 0, 0xA8uLL);
    v45[0] = *((_DWORD *)v3[2] + 22);
    v45[1] = v64;
    v45[2] = *(_DWORD *)v17;
    v45[3] = *(_DWORD *)(v17 + 4);
    v46 = *(_QWORD *)(v17 + 8);
    v47 = *(_QWORD *)(v17 + 24);
    v48 = *(_OWORD *)(v17 + 32);
    v49 = *(_OWORD *)(v17 + 48);
    v50 = *(_OWORD *)(v17 + 64);
    v51 = *(_DWORD *)(v17 + 80);
    v53 = v66;
    v26 = -1LL;
    do
      ++v26;
    while ( v66[v26] );
    v52 = 2 * v26 + 2;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(*(PSID *)(v17 + 88), &StringSid) )
    {
      v28 = -1LL;
      do
        ++v28;
      while ( StringSid[v28] );
      v54 = 2 * v28 + 2;
      v55 = StringSid;
      v56 = *(_DWORD *)(v17 + 100);
      v57 = v56;
      v58 = *(_QWORD *)(v17 + 104);
      v29 = (HANDLE *)*v3;
      v30 = *((_QWORD *)*v3 + 14);
      if ( v30 )
      {
        v60 = *((_QWORD *)*v3 + 14);
        do
          ++v6;
        while ( *(_WORD *)(v30 + 2 * v6) );
        v59 = 2 * v6 + 2;
      }
      else
      {
        v59 = 0;
        v60 = 0LL;
      }
      v61 = v4[2] + 24;
      v62 = v4;
      UserSwitchLogonInfoCollectedSyncEvent = CGlobalStore::SetSwitchUserLogonInfo(
                                                v29,
                                                (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v45);
      ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
      v40 = UserSwitchLogonInfoCollectedSyncEvent;
      if ( UserSwitchLogonInfoCollectedSyncEvent )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_89;
        }
        v13 = 117;
      }
      else
      {
        UserSwitchLogonInfoCollectedSyncEvent = CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(v3[2]);
        ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
        v40 = UserSwitchLogonInfoCollectedSyncEvent;
        if ( !UserSwitchLogonInfoCollectedSyncEvent )
        {
          if ( v5 )
            WlAccessibilitySessionSwitchPreSwitch((struct _WLSM_GLOBAL_CONTEXT *)v3);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v67);
          v33 = v66;
          v66 = 0LL;
          if ( v33 )
            wil::cotaskmem_secure_deleter::operator()<unsigned short>(v32, v33);
          goto LABEL_89;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_89:
          if ( ComplexPassword )
          {
            CGlobalStore::FreeSwitchUserLogonInfo(*v3);
            CGlobalStore::FreeSwitchUserTokenHandle(*v3);
            if ( v64 != -1 )
            {
              if ( IsWinStationConnectAndLockDesktopPresent() )
              {
                if ( !(unsigned __int8)WinStationTerminateGlassReplacementSession(v64) )
                {
                  LastError = GetLastError();
                  MicrosoftTelemetryAssertTriggeredArgs((int)"winsta.dll", LastError, 0);
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    LODWORD(dwDesiredAccess) = LastError;
                    WPP_SF_DD(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x78u,
                      (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
                      v64);
                  }
                }
              }
            }
          }
          if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v35 = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x79u,
                (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
                v35);
            }
            *((_DWORD *)v3[1] + 23) = 0;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Au,
                (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
            }
          }
          IsBoundToConsole = CSession::IsBoundToConsole(v3[2]);
          CGlobalStore::StopGlobalTraceLoggingActivity(
            (RTL_SRWLOCK *)*v3,
            *((_DWORD *)v3[2] + 22),
            2,
            2,
            !IsBoundToConsole,
            0,
            0,
            0,
            0);
          CGlobalStore::FreeCredentials(*v3);
          CGlobalStore::FreeCredentialContext((__int64)*v3, 0);
          CGlobalStore::FreeInternalSwitchUserLogonInfo(
            (HANDLE *)*v3,
            (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)*v3 + 16);
          return WlStateMachineSetSignal(0LL, 0LL);
        }
        v13 = 118;
      }
      v14 = UserSwitchLogonInfoCollectedSyncEvent;
    }
    else
    {
      v27 = GetLastError();
      ComplexPassword = v27;
      v40 = v27;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_89;
      }
      v13 = 116;
      v14 = v27;
    }
LABEL_16:
    WPP_SF_D(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v14);
    goto LABEL_89;
  }
  v22 = GetLastError();
  v65 = v22;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids, v22);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v67);
  v24 = v66;
  v66 = 0LL;
  if ( v24 )
    wil::cotaskmem_secure_deleter::operator()<unsigned short>(v23, v24);
  local_unwind_0();
  return (unsigned int)v65;
}
