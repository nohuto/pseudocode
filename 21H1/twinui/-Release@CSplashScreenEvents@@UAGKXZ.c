/*
 * XREFs of ?Release@CSplashScreenEvents@@UAGKXZ @ 0x103A5840
 * Callers:
 *     ?Release@CSplashScreenEvents@@W3AGKXZ @ 0x10161D60 (-Release@CSplashScreenEvents@@W3AGKXZ.c)
 *     ?Release@CSplashScreenEvents@@W7AGKXZ @ 0x10161D70 (-Release@CSplashScreenEvents@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CSplashScreenEvents::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::Release(this);
}
