/*
 * XREFs of ??$AsAgile@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAVAgileRef@01@@Z @ 0x10267E93
 * Callers:
 *     ??$CreateAgileHelper@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAPAU345@@Z @ 0x1026879E (--$CreateAgileHelper@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@Gaming_ea_1026879E.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::AsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  int v3; // esi
  int v5; // eax
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppAgileReference);
    return RoGetAgileReference(
             AGILEREFERENCE_DEFAULT,
             &_GUID_e68faa72_52a3_5bc4_b581_d65a15f3e561,
             pUnk,
             ppAgileReference);
  }
  else
  {
    v5 = (int)*ppAgileReference;
    v7 = 0;
    v8 = v5;
    *ppAgileReference = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v7);
  }
  return v3;
}
