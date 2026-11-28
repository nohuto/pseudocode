/*
 * XREFs of ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AAEPBGXZ @ 0x103ED5AB
 * Callers:
 *     _lambda_31bb30eeaf62c29020385cdfe218f591_::operator() @ 0x103A7EDE (_lambda_31bb30eeaf62c29020385cdfe218f591_--operator().c)
 *     ?GetImagePath@CSplashScreenConfiguration@SplashScreen@@UAEPBGXZ @ 0x103A81E0 (-GetImagePath@CSplashScreenConfiguration@SplashScreen@@UAEPBGXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

const unsigned __int16 *__usercall SplashScreen::CSplashScreenConfiguration::_GetImagePath@<eax>(
        SplashScreen::CSplashScreenConfiguration *this@<ecx>,
        int a2@<ebx>,
        int a3@<edi>)
{
  HKEY v4; // ecx
  wil::details::in1diag3 *String; // eax
  void *v6; // eax
  int v7; // eax
  const unsigned __int16 *result; // eax
  unsigned __int16 *v9; // [esp-4h] [ebp-41Ch]
  void *v10; // [esp-4h] [ebp-41Ch]
  unsigned int v11; // [esp+0h] [ebp-418h]
  unsigned int v12; // [esp+0h] [ebp-418h]
  const char *pszSource; // [esp+4h] [ebp-414h] BYREF
  int v14; // [esp+8h] [ebp-410h]
  WCHAR pszOutBuf[260]; // [esp+20Ch] [ebp-20Ch] BYREF
  void *retaddr; // [esp+41Ch] [ebp+4h]

  v4 = (HKEY)*((_DWORD *)this + 15);
  if ( !v4 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (void *)0x8000FFFF,
      v11,
      pszSource,
      v14);
  while ( !*((_DWORD *)this + 6) )
  {
    v9 = (unsigned __int16 *)a3;
    a3 = 260;
    String = (wil::details::in1diag3 *)SHRegGetStringEx(
                                         0,
                                         v4,
                                         (const WCHAR *)&stru_10091D78,
                                         2u,
                                         &pszSource,
                                         0x104u,
                                         v9,
                                         v11);
    if ( (int)String >= 0 )
    {
      v6 = (void *)SHLoadIndirectString((PCWSTR)&pszSource, pszOutBuf, 0x104u, 0);
      a3 = (int)v10;
      if ( (int)v6 >= 0 )
      {
        v7 = std::char_traits<unsigned short>::length(pszOutBuf);
        std::wstring::assign((_DWORD *)this + 2, a2, pszOutBuf, v7);
        break;
      }
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
        v6,
        v12,
        pszSource,
        v14);
    }
    else
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, String, v10, v12, pszSource, v14);
    }
  }
  result = (const unsigned __int16 *)((char *)this + 8);
  if ( *((_DWORD *)this + 7) >= 8u )
    return *(const unsigned __int16 **)result;
  return result;
}
