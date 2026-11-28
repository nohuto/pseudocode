/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140035190
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F60 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041D0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016270 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016950 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069FD0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_RecordUsageInCache@@YA?AUwil_details_RecordUsageResult@@PEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x140035308 (-wil_details_FeatureReporting_RecordUsageInCache@@YA-AUwil_details_RecordUsageResult@@PEAUwil_de.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400358D8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x14005E328 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
        unsigned int *a1,
        unsigned __int8 a2)
{
  unsigned int v2; // edi
  int v4; // esi
  int v5; // r14d
  _DWORD *v6; // rbp
  _DWORD *v7; // rdx
  int v8; // esi
  int v9; // edi
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // [rsp+50h] [rbp-98h] BYREF
  int v13; // [rsp+58h] [rbp-90h] BYREF
  __int16 v14; // [rsp+5Ch] [rbp-8Ch]
  _BYTE v15[8]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v16[24]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v17; // [rsp+80h] [rbp-68h]
  __int64 v18; // [rsp+88h] [rbp-60h]
  int v19; // [rsp+90h] [rbp-58h]
  int v20; // [rsp+94h] [rbp-54h]
  __int128 v21; // [rsp+98h] [rbp-50h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-40h]

  v2 = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetCachedFeatureEnabledState(
                       a1,
                       v15);
    v2 = v12;
  }
  v5 = v4;
  BYTE4(v12) = 3;
  v6 = a1 + 2;
  v13 = 0;
  v7 = a1 + 2;
  v14 = WORD2(v12);
  v8 = (v2 >> 9) & 1;
  LODWORD(v12) = 3;
  v9 = (v2 >> 8) & 1;
  v10 = 4 * (v5 ^ 1) + 2;
  v11 = wil_details_FeatureReporting_RecordUsageInCache(v16, v7, v10);
  v21 = *(_OWORD *)v11;
  v22 = *(_QWORD *)(v11 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(19400049LL, v10, 1LL, v6, &v21);
    if ( v9 )
    {
      v17 = 0LL;
      v19 = 0;
      v18 = 4 * (v5 ^ 1u) + 2;
      v20 = v8;
      ((void (__fastcall *)(__int64, _QWORD, __int64))g_wil_details_recordFeatureUsage)(19400049LL, v10, 1LL);
    }
  }
  else if ( v9 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(0x1280571u, v10, v8);
  }
  if ( !(_DWORD)v22 )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(
        0x1280571u,
        (const struct FEATURE_LOGGED_TRAITS *)&v13,
        0LL,
        v5,
        (const enum wil_ReportingKind *)&v12,
        0LL,
        0,
        1uLL);
  }
}
