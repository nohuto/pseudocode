/*
 * XREFs of ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x101E7C8A
 * Callers:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z @ 0x101E87DC (-_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?GetChromeConfigurationForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAHPAPAUIApplicationViewTitlebarConfiguration@@@Z @ 0x101EB670 (-GetChromeConfigurationForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAHPAPAUIAppli.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0ApplicationViewTitlebarConfiguration@@QAE@XZ @ 0x101E7D27 (--0ApplicationViewTitlebarConfiguration@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101E86A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApp_ea_101E86A0.c)
 */

ApplicationViewTitlebarConfiguration **__thiscall Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(
        ApplicationViewTitlebarConfiguration **this)
{
  ApplicationViewTitlebarConfiguration *v2; // eax
  ApplicationViewTitlebarConfiguration *v3; // esi
  ApplicationViewTitlebarConfiguration *v4; // esi
  size_t v6; // [esp-4h] [ebp-Ch]

  *this = 0;
  v2 = (ApplicationViewTitlebarConfiguration *)operator new(0x48u);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v6) = 72;
    memset(v2, 0, v6);
    v4 = ApplicationViewTitlebarConfiguration::ApplicationViewTitlebarConfiguration(v3);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(*this);
    *this = v4;
  }
  return this;
}
