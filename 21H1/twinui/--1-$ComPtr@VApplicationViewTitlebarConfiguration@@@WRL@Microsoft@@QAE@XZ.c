/*
 * XREFs of ??1?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QAE@XZ @ 0x101E7D66
 * Callers:
 *     ?GetChromeConfigurationForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAHPAPAUIApplicationViewTitlebarConfiguration@@@Z @ 0x101EB670 (-GetChromeConfigurationForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAHPAPAUIAppli.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101E86A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApp_ea_101E86A0.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::~ComPtr<ApplicationViewTitlebarConfiguration>(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
