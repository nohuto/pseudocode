/*
 * XREFs of ?DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z @ 0x698E788C
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 *     _lambda_69e2fdc0efd9ad04d430c02c1b6290c1_::operator() @ 0x699859A2 (_lambda_69e2fdc0efd9ad04d430c02c1b6290c1_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$RunFeatureDispatch@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@@details@wil@@YGJIABUDiagnosticsInfo@1@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@Utag_return_other@01@@Z @ 0x6998554B (--$RunFeatureDispatch@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@@details@wil@@YGJIABUDiagnos.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 */

char __thiscall DoesNamespaceRequireLightMode(void *this)
{
  _DWORD v2[5]; // [esp+4h] [ebp-24h] BYREF
  __int16 v3; // [esp+18h] [ebp-10h]
  void *v4; // [esp+1Ch] [ebp-Ch] BYREF
  char v5; // [esp+23h] [ebp-5h] BYREF
  _UNKNOWN *retaddr; // [esp+2Ch] [ebp+4h]

  v4 = this;
  v2[0] = &v4;
  v5 = 0;
  v2[1] = &v5;
  v2[2] = retaddr;
  v2[3] = "Shell\\inc\\darkmodeutil.h";
  v2[4] = "NamespaceRequiresLightMode";
  v3 = 52;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(127);
  wil::details::RunFeatureDispatch<_lambda_ea22ab34853198631ddadb13bd50ddb3_ &>(v2, v4);
  return v5;
}
