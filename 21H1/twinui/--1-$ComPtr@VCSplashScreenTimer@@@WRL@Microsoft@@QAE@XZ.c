/*
 * XREFs of ??1?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QAE@XZ @ 0x103A7540
 * Callers:
 *     ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x103A72FD (--$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSplashScreenTimer@@@12@X.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenUI@@UIDuiElementProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10359F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenUI@.c)
 */

signed __int32 __thiscall Microsoft::WRL::ComPtr<CSplashScreenTimer>::~ComPtr<CSplashScreenTimer>(signed __int32 *this)
{
  signed __int32 result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Release((volatile signed __int32 *)(result + 8));
  }
  return result;
}
