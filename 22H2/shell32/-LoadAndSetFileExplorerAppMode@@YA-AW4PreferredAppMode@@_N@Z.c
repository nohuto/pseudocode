/*
 * XREFs of ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x18009D274
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x18009CAE8 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     _lambda_9c00d7553ea38209b0195fdf060e1be1_::operator() @ 0x180121AE4 (_lambda_9c00d7553ea38209b0195fdf060e1be1_--operator().c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18009D2A4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@Q.c)
 */

__int64 __fastcall LoadAndSetFileExplorerAppMode(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetImpl'::`2'::impl,
    0LL,
    a3);
  return SetPreferredAppMode(1LL);
}
