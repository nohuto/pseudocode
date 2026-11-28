/*
 * XREFs of ??0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z @ 0x103ED2FC
 * Callers:
 *     ??$?0AAPBG@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@QAE@AAPBG@Z @ 0x103A5AA3 (--$-0AAPBG@-$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@QAE@AAPBG@Z.c)
 *     _lambda_31bb30eeaf62c29020385cdfe218f591_::operator() @ 0x103A7EDE (_lambda_31bb30eeaf62c29020385cdfe218f591_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z @ 0x103ED66A (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z @ 0x103ED728 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z.c)
 */

SplashScreen::CSplashScreenConfiguration *__thiscall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        HKEY *this,
        const unsigned __int16 *lpSubKey)
{
  void *v3; // eax
  SplashScreen::CSplashScreenConfiguration *v4; // ecx
  SplashScreen::CSplashScreenConfiguration *v5; // ecx
  HKEY RegKeyForInboxApp; // edi
  HKEY v7; // eax
  HKEY v8; // ecx
  unsigned __int16 **v10; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-34h]
  unsigned __int16 **v12; // [esp+4h] [ebp-30h]
  char *v13; // [esp+4h] [ebp-30h]
  int v14; // [esp+8h] [ebp-2Ch]
  unsigned __int16 *v15; // [esp+10h] [ebp-24h] BYREF
  int v16; // [esp+14h] [ebp-20h]
  int v17; // [esp+18h] [ebp-1Ch]
  PVOID pvData; // [esp+1Ch] [ebp-18h]
  SplashScreen::CSplashScreenConfiguration *v19; // [esp+20h] [ebp-14h]
  int v20; // [esp+30h] [ebp-4h]
  SplashScreen::CSplashScreenConfiguration *retaddr; // [esp+38h] [ebp+4h]

  v19 = (SplashScreen::CSplashScreenConfiguration *)this;
  *this = (HKEY)&SplashScreen::CSplashScreenConfiguration::`vftable';
  *((_WORD *)this + 2) = 0;
  std::wstring::wstring(this + 2);
  v20 = 0;
  std::wstring::wstring(this + 8);
  this[15] = 0;
  pvData = this + 16;
  this[16] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  LOBYTE(v20) = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  v16 = -1;
  v17 = -1;
  v3 = (void *)ParseAppUserModelId((LPVOID *)&v15, lpSubKey, 0, v10, v12);
  v4 = retaddr;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v3,
      (unsigned int)v11,
      v13,
      v14);
  LOBYTE(v20) = 4;
  RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(v4, lpSubKey, v15);
  if ( !RegKeyForInboxApp )
    RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(v5, (LPCWSTR)lpSubKey, v15);
  v7 = this[15];
  this[15] = 0;
  if ( v7 )
    RegCloseKey(v7);
  this[15] = RegKeyForInboxApp;
  v20 = 3;
  v8 = this[15];
  if ( !v8 || SHRegGetDWORD(0, v8, L"Orientation", pvData, v11, (unsigned int *)v13) < 0 )
    this[16] = 0;
  LOBYTE(v20) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  return (SplashScreen::CSplashScreenConfiguration *)this;
}
