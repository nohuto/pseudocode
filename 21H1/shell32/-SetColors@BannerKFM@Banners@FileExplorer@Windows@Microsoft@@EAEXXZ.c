/*
 * XREFs of ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ @ 0x69D07DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     _lambda_3f404e45f1d651e46ff4f972df1bd654_::operator() @ 0x699A5FAD (_lambda_3f404e45f1d651e46ff4f972df1bd654_--operator().c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  HRESULT v1; // eax
  struct wil::ThreadErrorContext *v2; // [esp+0h] [ebp-3Ch]
  unsigned int v3; // [esp+4h] [ebp-38h]
  const struct DiagnosticsInfo *v4; // [esp+8h] [ebp-34h]
  struct DiagnosticsInfo v5; // [esp+10h] [ebp-2Ch] BYREF
  const char *v6; // [esp+18h] [ebp-24h]
  __int16 v7; // [esp+1Ch] [ebp-20h]
  _BYTE v8[12]; // [esp+20h] [ebp-1Ch] BYREF
  DirectUI::Element *v9[4]; // [esp+2Ch] [ebp-10h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v5.cost = retaddr;
  v9[0] = this;
  v5.flags = (ULONG)"shell\\shell32\\banners\\bannerkfm.cpp";
  v6 = "BannerBackgroundAndTextInit";
  v7 = 139;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x75u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v9[3] = 0;
  v1 = lambda_3f404e45f1d651e46ff4f972df1bd654_::operator()(v9);
  if ( v1 < 0 )
    wil::details::ReportFeatureError((int)v8, v1, (wil::details *)0x9EA665, &v5, v2, v3, v4);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v8);
}
