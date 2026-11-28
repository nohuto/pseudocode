/*
 * XREFs of ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ @ 0x103ED956
 * Callers:
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UAEKXZ @ 0x103ED440 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UAEKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _IsGetSysColorPresent@0 @ 0x1012A90C (_IsGetSysColorPresent@0.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 *     _s_ParseColorFormat@12 @ 0x10408DB8 (_s_ParseColorFormat@12.c)
 */

void __thiscall SplashScreen::CSplashScreenConfiguration::_LoadBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // ecx
  int v3; // eax
  unsigned __int16 *v4; // [esp+0h] [ebp-44h]
  unsigned int String1[15]; // [esp+4h] [ebp-40h] BYREF

  if ( IsGetSysColorPresent((int)this) && IsHighContrast() )
  {
    *((_BYTE *)this + 4) = 1;
    *((_DWORD *)this + 14) = GetSysColor(5) | 0xFF000000;
  }
  else
  {
    v2 = (HKEY)*((_DWORD *)this + 15);
    if ( v2 && SHRegGetStringEx(0, v2, (const WCHAR *)&stru_10097328, 2u, String1, 0x1Eu, v4, String1[0]) >= 0 )
    {
      if ( CompareStringOrdinal((LPCWCH)String1, -1, L"Transparent", -1, 1) == 2 )
        *((_BYTE *)this + 4) = (*(int (__thiscall **)(SplashScreen::CSplashScreenConfiguration *))(*(_DWORD *)this + 16))(this);
      if ( !*((_BYTE *)this + 4) )
      {
        wcslen((const unsigned __int16 *)String1);
        v3 = s_ParseColorFormat((LPCWCH)String1, (int)this + 56);
        *((_DWORD *)this + 14) |= 0xFF000000;
        *((_BYTE *)this + 4) = v3 >= 0;
      }
    }
  }
  *((_BYTE *)this + 5) = 1;
}
