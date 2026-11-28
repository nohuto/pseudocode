/*
 * XREFs of ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z @ 0x103ED66A
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z @ 0x103ED2FC (--0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 */

int __thiscall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // esi
  HKEY *v4; // eax
  int v5; // eax
  LSTATUS (__stdcall *v7)(HKEY); // [esp+10h] [ebp-224h] BYREF
  int v8; // [esp+14h] [ebp-220h] BYREF
  int v9; // [esp+18h] [ebp-21Ch] BYREF
  WCHAR SubKey[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v11; // [esp+230h] [ebp-4h]

  v3 = 0;
  if ( StringCchPrintfW(
         (unsigned __int16 *)SubKey,
         0x104u,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\%s\\SplashScreen\\%s",
         a3,
         a2) >= 0 )
  {
    v9 = 0;
    v11 = 1;
    v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v9);
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, v4) )
    {
      v5 = v9;
      v9 = 0;
      v3 = v5;
    }
    v11 = 2;
    if ( v9 )
    {
      v7 = RegCloseKey;
      v8 = v9;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
    }
    v11 = -1;
  }
  return v3;
}
