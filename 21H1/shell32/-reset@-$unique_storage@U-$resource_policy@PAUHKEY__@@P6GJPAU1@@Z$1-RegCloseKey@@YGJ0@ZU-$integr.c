/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x6992390E
 * Callers:
 *     ?GetKeyForNotifications@CInstClassFactory@@AAGJPAPAUHKEY__@@@Z @ 0x69981ABF (-GetKeyForNotifications@CInstClassFactory@@AAGJPAPAUHKEY__@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ @ 0x699858EE (--R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ.c)
 *     ?CreateAndCacheIconOverlay@@YGJPAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z @ 0x6999420A (-CreateAndCacheIconOverlay@@YGJPAV-$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z.c)
 *     _CreatePerUserExtensionIdentifier@4 @ 0x699A4E2D (_CreatePerUserExtensionIdentifier@4.c)
 *     ??R_lambda_0ca33aaf5aefc92f946860875f234693_@@QBEJXZ @ 0x699A5903 (--R_lambda_0ca33aaf5aefc92f946860875f234693_@@QBEJXZ.c)
 *     ??R_lambda_c2e87b265a3e714d1f03bcf50418b0d2_@@QBEJXZ @ 0x699A5A73 (--R_lambda_c2e87b265a3e714d1f03bcf50418b0d2_@@QBEJXZ.c)
 *     ??R_lambda_d7a8cae0b441089e9a4e16a406e2e507_@@QBEJXZ @ 0x699A5B67 (--R_lambda_d7a8cae0b441089e9a4e16a406e2e507_@@QBEJXZ.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z @ 0x699A69BB (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x69A1E72D (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 */

int __thiscall wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        _DWORD *this,
        int a2)
{
  int result; // eax

  if ( *this )
    wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset();
  result = a2;
  *this = a2;
  return result;
}
