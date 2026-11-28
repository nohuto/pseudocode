/*
 * XREFs of _Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_____&_enum_SPLASHSCREEN_IMAGE_TYPE_&_std::shared_ptr_SplashScreen::CSplashScreenConfiguration__&__::_1_::dtor$0 @ 0x1803C64DF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B6A40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CSplashScreenUIController_HWND_______enum_SPLASHSCREEN_IMAGE_TYPE___std::shared_ptr_SplashScreen::CSplashScreenConfiguration_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(__int64 **)(a2 + 96));
  }
}
