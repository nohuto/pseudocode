/*
 * XREFs of _CoCreateInstance@20 @ 0x10126C8E
 * Callers:
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100AE095 (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x10117D51 (-_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z.c)
 *     ?GetIdentityProviderForConnectedUser@@YGJABU_GUID@@0PAPAX@Z @ 0x1011A5B8 (-GetIdentityProviderForConnectedUser@@YGJABU_GUID@@0PAPAX@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x103CC837 (-MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVA.c)
 *     ?CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z @ 0x103CD559 (-CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z.c)
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAPAUIWICBitmapFrameDecode@@PAU_GUID@@@Z @ 0x103CD677 (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWIC.c)
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAU_GUID@@PAPAUIWICBitmapFrameDecode@@@Z @ 0x103CD768 (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSou.c)
 *     ?GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103CEFBB (-GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z @ 0x103CF0F0 (-SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AAEXXZ @ 0x103CF384 (-_CleanupCB@CRegistryChangeListener@@AAEXXZ.c)
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x103CF430 (-s_RegistryChangeCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z.c)
 *     __CreateInstanceInProcess@20 @ 0x103CFBD6 (__CreateInstanceInProcess@20.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67a73d9201b___ @ 0x103E38FE (CallerIdentity--ApiPolicyChecker--_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z @ 0x103E47B1 (-FindAllApplicationsByAppID@CallerIdentity@@YGJPBGPAPAUIObjectArray@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z @ 0x103E4808 (-FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E502B (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5D70 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IAEJPAPAUIBackgroundTaskCapability@@@Z @ 0x103E68A8 (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IAEJPAPAUIBackgroundTaskCapabil.c)
 *     ?_GetWpnPlatform@@YGJPAPAUIWpnPlatform@@@Z @ 0x103E6BB2 (-_GetWpnPlatform@@YGJPAPAUIWpnPlatform@@@Z.c)
 *     ?GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E7F6F (-GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 *     _CoCreateCOMTaskServerObject@24 @ 0x104083EC (_CoCreateCOMTaskServerObject@24.c)
 *     _ConnectToTaskScheduler@4 @ 0x10408711 (_ConnectToTaskScheduler@4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoCreateInstance(
        const IID *const rclsid,
        LPUNKNOWN pUnkOuter,
        DWORD dwClsContext,
        const IID *const riid,
        LPVOID *ppv)
{
  return __imp__CoCreateInstance@20(rclsid, pUnkOuter, dwClsContext, riid, ppv);
}
