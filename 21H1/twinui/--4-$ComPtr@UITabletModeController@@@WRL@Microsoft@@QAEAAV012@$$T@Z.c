/*
 * XREFs of ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QAEAAV012@$$T@Z @ 0x10232B2E
 * Callers:
 *     ?UnsubscribeFromServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z @ 0x102AE9F0 (-UnsubscribeFromServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<ITabletModeController>::operator=(int *this, int a2)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(this);
  return this;
}
