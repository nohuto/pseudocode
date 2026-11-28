/*
 * XREFs of _lambda_26e700a598e723c02d99199ebd409cff_::operator() @ 0x103A64C3
 * Callers:
 *     wil::ResultFromException__lambda_26e700a598e723c02d99199ebd409cff___ @ 0x103A5EDC (wil--ResultFromException__lambda_26e700a598e723c02d99199ebd409cff___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AAPBG@std@@YG?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AAPBG@Z @ 0x103A5F54 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AAPBG@std@@YG-AV-$shared_ptr@VCSplashSc.c)
 *     ?_CreateSplashScreenUIController@@YGJPAUHWND__@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPAPAUISplashScreenUI@@@Z @ 0x103A6D42 (-_CreateSplashScreenUIController@@YGJPAUHWND__@@AAV-$shared_ptr@VCSplashScreenConfiguration@Spla.c)
 */

void __thiscall lambda_26e700a598e723c02d99199ebd409cff_::operator()(int this)
{
  void *SplashScreenUIController; // eax
  unsigned int v3; // [esp+0h] [ebp-24h]
  const char *v4; // [esp+4h] [ebp-20h]
  int v5; // [esp+8h] [ebp-1Ch]
  int v6; // [esp+10h] [ebp-14h] BYREF
  std::_Ref_count_base *v7; // [esp+14h] [ebp-10h]
  int v8; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
    &v6,
    *(const unsigned __int16 ***)this);
  v8 = 0;
  SplashScreenUIController = (void *)_CreateSplashScreenUIController(
                                       **(_DWORD **)(this + 8),
                                       **(_BYTE **)(this + 12),
                                       **(_DWORD **)(this + 16));
  if ( (int)SplashScreenUIController < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
      SplashScreenUIController,
      v3,
      v4,
      v5);
  v8 = -1;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
