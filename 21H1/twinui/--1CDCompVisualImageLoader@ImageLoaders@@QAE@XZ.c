/*
 * XREFs of ??1CDCompVisualImageLoader@ImageLoaders@@QAE@XZ @ 0x103EC965
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@ABV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@ABV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x103EC7F3 (--0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDComposi_ea_103EC7F3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall ImageLoaders::CDCompVisualImageLoader::~CDCompVisualImageLoader(
        ImageLoaders::CDCompVisualImageLoader *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this);
}
