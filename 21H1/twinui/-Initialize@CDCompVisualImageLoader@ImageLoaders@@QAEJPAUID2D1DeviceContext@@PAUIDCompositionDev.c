/*
 * XREFs of ?Initialize@CDCompVisualImageLoader@ImageLoaders@@QAEJPAUID2D1DeviceContext@@PAUIDCompositionDevice@@@Z @ 0x103EE7C7
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@ABV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@ABV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x103EC7F3 (--0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDComposi_ea_103EC7F3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall ImageLoaders::CDCompVisualImageLoader::Initialize(
        LPVOID *ppv,
        struct ID2D1DeviceContext *a2,
        struct IDCompositionDevice *a3)
{
  void *Instance; // eax
  void *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_WICImagingFactory2,
                       0,
                       1u,
                       &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                       ppv);
  v5 = Instance;
  if ( (int)Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)ppv + 1, (int)a2);
    Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)ppv + 2, (int)a3);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      20,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      Instance,
      v7,
      v8,
      savedregs);
    return v5;
  }
}
