/*
 * XREFs of ?LoadAndSetFileExplorerAppMode@@YG?AW4PreferredAppMode@@_N@Z @ 0x698FC2F6
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z @ 0x698FBEE7 (-_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     _lambda_801a57fa1f10a154f5c67caf6ffdbd11_::operator() @ 0x69985A5F (_lambda_801a57fa1f10a154f5c67caf6ffdbd11_--operator().c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986606 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@Q.c)
 */

void __thiscall LoadAndSetFileExplorerAppMode(void *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsage(0, 3, this);
  SetPreferredAppMode(1u);
}
