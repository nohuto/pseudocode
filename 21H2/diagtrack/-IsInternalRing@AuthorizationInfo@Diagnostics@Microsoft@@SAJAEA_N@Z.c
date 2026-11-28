/*
 * XREFs of ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x180198A4C
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B0C64 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_7478d06f09236ca125552d2df2579f5e__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18027E5D0 (std--_Func_impl_no_alloc__lambda_7478d06f09236ca125552d2df2579f5e__bool_std--basic__ea_18027E5D0.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027F000 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK1@Z @ 0x18011957C (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing(bool *a1)
{
  int RingInfoFromFlightSettingsBroker; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  *a1 = 0;
  v6 = -2147467259;
  RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                       0LL,
                                       &v8,
                                       &v7,
                                       &v6);
  if ( RingInfoFromFlightSettingsBroker < 0 )
  {
    v3 = 267LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
    return (unsigned int)RingInfoFromFlightSettingsBroker;
  }
  RingInfoFromFlightSettingsBroker = v6;
  if ( v6 < 0 )
  {
    v3 = 268LL;
    goto LABEL_3;
  }
  if ( (v7 & 0x18) == 0x18 )
    *a1 = 1;
  return 0LL;
}
