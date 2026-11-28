/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103A73C6
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103A77E0 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@A.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenUI@@UIDuiElementProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10359F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenUI@.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@123@ABU_GUID@@PAPAX@Z @ 0x103A720C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTi.c)
 *     ??0CSplashScreenTimer@@QAE@XZ @ 0x103A74BB (--0CSplashScreenTimer@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QAEXPAVCSplashScreenTimer@@@Z @ 0x103A773A (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QAEXPAVCSplashScreenTimer@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown,>(_DWORD *this)
{
  CSplashScreenTimer *v2; // eax
  CSplashScreenTimer *v4; // eax

  *this = 0;
  v2 = (CSplashScreenTimer *)operator new(0x44u);
  if ( !v2 )
    return -2147024882;
  v4 = CSplashScreenTimer::CSplashScreenTimer(v2);
  Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(v4);
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>>(
           8,
           (int)&_GUID_00000000_0000_0000_c000_000000000046,
           this);
}
