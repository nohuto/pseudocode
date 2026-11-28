/*
 * XREFs of ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QAEXPAVCSplashScreenTimer@@@Z @ 0x103A773A
 * Callers:
 *     ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x103A72FD (--$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSplashScreenTimer@@@12@X.c)
 *     ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103A73C6 (--$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenUI@@UIDuiElementProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10359F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenUI@.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(void *this, int a2)
{
  int result; // eax

  if ( *(_DWORD *)this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Release((volatile signed __int32 *)(*(_DWORD *)this + 8));
  result = a2;
  *(_DWORD *)this = a2;
  return result;
}
