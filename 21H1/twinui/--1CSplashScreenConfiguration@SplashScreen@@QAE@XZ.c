/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QAE@XZ @ 0x103A6344
 * Callers:
 *     _lambda_31bb30eeaf62c29020385cdfe218f591_::operator() @ 0x103A7EDE (_lambda_31bb30eeaf62c29020385cdfe218f591_--operator().c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __usercall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this@<ecx>,
        int a2@<ebx>)
{
  HKEY v3; // eax

  v3 = (HKEY)*((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = 0;
  if ( v3 )
    RegCloseKey(v3);
  std::wstring::_Tidy((void **)this + 8, a2, 1, 0);
  std::wstring::_Tidy((void **)this + 2, a2, 1, 0);
}
