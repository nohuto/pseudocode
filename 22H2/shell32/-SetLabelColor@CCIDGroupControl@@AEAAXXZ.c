/*
 * XREFs of ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x180105E40
 * Callers:
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x180105C90 (-SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180436B60 (-OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A6230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D56C4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180105F78 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCIDGroupControl::SetLabelColor(CCIDGroupControl *this)
{
  struct wil::details::IFunctorHost *v1; // r8
  CCIDGroupControl *v2; // [rsp+20h] [rbp-19h] BYREF
  DiagnosticsInfo v3; // [rsp+28h] [rbp-11h] BYREF
  const char *v4; // [rsp+30h] [rbp-9h]
  const char *v5; // [rsp+38h] [rbp-1h]
  __int16 v6; // [rsp+40h] [rbp+7h]
  _QWORD v7[2]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v8[8]; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+6Ch] [rbp+33h]
  DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = this;
  v3 = retaddr;
  v4 = "shell\\shell32\\appcontrolhost.cpp";
  v5 = "SetCFDLabelColor";
  v6 = 352;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x78u);
  v7[0] = off_1805D41D8;
  v7[1] = &v2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v8, 0x9EA665u, &v3);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v8, v1);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
}
