/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@@Z @ 0x103EC761
 * Callers:
 *     _lambda_30d1c75c07328152b51f340bfb915090_::operator() @ 0x103136B3 (_lambda_30d1c75c07328152b51f340bfb915090_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AAPBG@std@@YG?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AAPBG@Z @ 0x103A5F54 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AAPBG@std@@YG-AV-$shared_ptr@VCSplashSc.c)
 *     ??0?$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QAE@XZ @ 0x103EC733 (--0-$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QAE@XZ.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@ABV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@ABV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x103EC7F3 (--0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDComposi_ea_103EC7F3.c)
 */

SplashScreen::CSplashScreenDCompVisual *__thiscall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        unsigned __int16 *a2,
        struct ID2D1DeviceContext *a3,
        struct IDCompositionDevice *a4)
{
  _DWORD *v5; // eax
  std::_Ref_count_base *v6; // esi
  _DWORD *v7; // eax
  int v9; // [esp+10h] [ebp-20h] BYREF
  std::_Ref_count_base *v10; // [esp+14h] [ebp-1Ch]
  int v11[2]; // [esp+18h] [ebp-18h] BYREF
  int v12; // [esp+20h] [ebp-10h]
  int v13; // [esp+2Ch] [ebp-4h]

  v13 = 0;
  v5 = operator new(0x24u);
  v12 = (int)v5;
  if ( v5 )
    v6 = (std::_Ref_count_base *)std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>(v5);
  else
    v6 = 0;
  v12 = 1;
  v11[1] = (int)v6;
  v11[0] = (int)v6 + 12;
  v7 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
         &v9,
         (const unsigned __int16 **)&a2);
  LOBYTE(v13) = 1;
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(a2, (int)a3, (int)a4, (int)v7, (int)v11);
  LOBYTE(v13) = 0;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  v13 = -1;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return this;
}
