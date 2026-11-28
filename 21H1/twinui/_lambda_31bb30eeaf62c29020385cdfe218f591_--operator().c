/*
 * XREFs of _lambda_31bb30eeaf62c29020385cdfe218f591_::operator() @ 0x103A7EDE
 * Callers:
 *     wil::ResultFromException__lambda_31bb30eeaf62c29020385cdfe218f591___ @ 0x103A7E6D (wil--ResultFromException__lambda_31bb30eeaf62c29020385cdfe218f591___.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 *     ?LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z @ 0x103A84E1 (-LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z @ 0x103ED2FC (--0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z.c)
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UAEKXZ @ 0x103ED440 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UAEKXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AAEPBGXZ @ 0x103ED5AB (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AAEPBGXZ.c)
 */

int __thiscall lambda_31bb30eeaf62c29020385cdfe218f591_::operator()(int this)
{
  void *SplashScreenImageForRect; // eax
  DWORD BackgroundColor; // esi
  HGDIOBJ v4; // esi
  HKEY v5; // eax
  int result; // eax
  DWORD v7; // [esp-8h] [ebp-84h]
  const struct Windows::Foundation::Rect *v8; // [esp+0h] [ebp-7Ch]
  unsigned int v9; // [esp+0h] [ebp-7Ch]
  HBITMAP *v10; // [esp+4h] [ebp-78h]
  const char *v11; // [esp+4h] [ebp-78h]
  int v12; // [esp+8h] [ebp-74h]
  HGDIOBJ ho; // [esp+24h] [ebp-58h] BYREF
  _BYTE v14[8]; // [esp+28h] [ebp-54h] BYREF
  void *v15; // [esp+30h] [ebp-4Ch] BYREF
  void *v16; // [esp+48h] [ebp-34h] BYREF
  HKEY hKey; // [esp+64h] [ebp-18h]
  int v18; // [esp+78h] [ebp-4h]
  void *retaddr; // [esp+80h] [ebp+4h]

  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v14,
    **(const unsigned __int16 ***)this);
  v18 = 1;
  ho = 0;
  SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v14);
  SplashScreenImageForRect = (void *)LoadSplashScreenImageForRect((const unsigned __int16 *)&ho, v8, v10);
  if ( (int)SplashScreenImageForRect < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      SplashScreenImageForRect,
      v9,
      v11,
      v12);
    JUMPOUT(0x103A7FE3);
  }
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v14);
  if ( IsHighContrast() )
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  v7 = BackgroundColor;
  v4 = ho;
  DwmpSetImmersiveIconic(**(_DWORD **)(this + 8), ho, v7, **(_DWORD **)(this + 4));
  LOBYTE(v18) = 0;
  ho = 0;
  if ( v4 )
    DeleteObject(v4);
  v18 = 2;
  v5 = hKey;
  hKey = 0;
  if ( v5 )
    RegCloseKey(v5);
  std::wstring::_Tidy(&v16, 0, 1, 0);
  result = std::wstring::_Tidy(&v15, 0, 1, 0);
  v18 = -1;
  return result;
}
