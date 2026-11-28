/*
 * XREFs of ??1CActivationErrorPopup@@QAE@XZ @ 0x101A9B5A
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ @ 0x101AEB57 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

void __thiscall CActivationErrorPopup::~CActivationErrorPopup(CActivationErrorPopup *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
  *((_DWORD *)this + 9) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 20);
  if ( *((int *)this + 1) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrActivationErrorPopupDUI);
    *((_DWORD *)this + 1) = -2147024875;
  }
}
