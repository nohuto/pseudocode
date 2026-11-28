/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000DF90
 * Callers:
 *     <none>
 * Callees:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000D1EC (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E4E0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000EBE4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011940 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400161A0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x1400162A4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400163DC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x140023900 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140025B7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@Q.c)
 *     SignalManagerSetSignal @ 0x140028160 (SignalManagerSetSignal.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14002EC00 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     WluiGetLockScreenIdleTimeout @ 0x14002F800 (WluiGetLockScreenIdleTimeout.c)
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006A974 (WPP_SF_DD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14008D694 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  BOOL v3; // r15d
  __int64 v4; // rdx
  int v5; // r15d
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // r9
  unsigned int v9; // ebx
  unsigned int v10; // eax
  void *v11; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v13; // edi
  __int128 v16; // [rsp+50h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-88h] BYREF
  __int64 v18; // [rsp+68h] [rbp-80h]
  __int128 v19; // [rsp+70h] [rbp-78h] BYREF
  __int64 v20; // [rsp+80h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-48h]
  unsigned int v22; // [rsp+F0h] [rbp+8h] BYREF
  int v23; // [rsp+F8h] [rbp+10h] BYREF
  int v24; // [rsp+100h] [rbp+18h] BYREF
  __int64 v25; // [rsp+108h] [rbp+20h] BYREF

  WLEventWrite(&WLEvt_RequestCredentials_Start);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
  }
  v18 = *((_QWORD *)a1 + 1);
  v2 = v18;
  v22 = 0;
  v24 = 0;
  v16 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetImpl'::`2'::impl,
    v4);
  v5 = v3 | 0x10;
  while ( 1 )
  {
    v21 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v6 = *(_QWORD *)(v2 + 16);
    v7 = 30000;
    v25 = 0LL;
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v6 + 88) )
    {
      if ( (unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) )
        v7 = 120000;
      else
        v7 = (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0)
           ? -1
           : WluiGetLockScreenIdleTimeout();
    }
    else if ( (unsigned __int8)WinStationGetConnectionProperty(
                                 0xFFFFFFFFLL,
                                 &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT,
                                 &v25) )
    {
      if ( *(_WORD *)v25 == 1 )
        v7 = *(_DWORD *)(v25 + 8);
      WinStationFreePropertyValue();
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, v7);
    }
    ToSetTimeout(v7, &v19);
    v9 = RequestCredentials(
           (struct _WLSM_GLOBAL_CONTEXT *)v2,
           *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) != 0 ? 3 : 0,
           v5,
           v8,
           (struct _CRED_PROV_CREDENTIAL *)&v16,
           &v22,
           &v24);
    ToResetTimeout();
    if ( v9 )
      break;
    v10 = v22;
    if ( !v22 )
    {
      v9 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v16);
      memset(lpMem, 0, DWORD2(v16));
      if ( v24 )
      {
        v11 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v11);
        lpMem = 0LL;
      }
      else
      {
        UHHeapFree(&lpMem);
      }
      break;
    }
    v23 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids, v22);
      v10 = v22;
    }
    v13 = HandlePowerRequestFromLogonUI(v2, v10, 0LL, &v23);
    if ( v13
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids, v22, v13);
    }
    if ( v13 || v23 )
    {
      if ( v13 != 1223 )
      {
        v9 = 1223;
        break;
      }
    }
    else
    {
      while ( v13 < 0xA )
      {
        if ( !*((_DWORD *)a1 + 6) )
        {
          v9 = 995;
          goto LABEL_41;
        }
        Sleep(0x12Cu);
        ++v13;
      }
    }
  }
LABEL_41:
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 240LL) = 0;
  if ( v9 )
  {
    if ( v9 == 995 )
      return v9;
    if ( v9 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids, v9);
    }
    return WlStateMachineSetSignal(0x26u, 0LL);
  }
  WLEventWrite(&WLDiagEvt_Logon_Start);
  CGlobalStore::StartGlobalTraceLoggingActivity(*(CGlobalStore **)v2);
  v9 = 13;
  if ( qword_1400D0EB8 )
    return (unsigned int)SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400D0EB8);
  return v9;
}
