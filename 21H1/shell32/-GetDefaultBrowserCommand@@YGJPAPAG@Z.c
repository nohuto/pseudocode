/*
 * XREFs of ?GetDefaultBrowserCommand@@YGJPAPAG@Z @ 0x69C1A89A
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z @ 0x6996CE30 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z.c)
 * Callees:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39 (-GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall GetDefaultBrowserCommand(LPWSTR *this)
{
  int DefaultBrowserProgIdsAndAppId; // esi
  unsigned __int16 *v4; // [esp+0h] [ebp-4D8h]
  unsigned int v5; // [esp+4h] [ebp-4D4h]
  int v6; // [esp+10h] [ebp-4C8h] BYREF
  int v7; // [esp+14h] [ebp-4C4h]
  int v8; // [esp+18h] [ebp-4C0h]
  unsigned __int16 pvData[260]; // [esp+1Ch] [ebp-4BCh] BYREF
  unsigned __int16 v10[260]; // [esp+224h] [ebp-2B4h] BYREF
  _WORD v11[84]; // [esp+42Ch] [ebp-ACh] BYREF
  int v12; // [esp+4D4h] [ebp-4h]

  *this = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  v7 = -1;
  v8 = -1;
  DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(v11, &v6);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    DefaultBrowserProgIdsAndAppId = StringCchPrintfW((va_list)this, v10, 260, L"%s\\Shell\\Open\\Command", v11);
    if ( DefaultBrowserProgIdsAndAppId >= 0 )
    {
      DefaultBrowserProgIdsAndAppId = SHRegGetStringEx(v10, HKEY_CLASSES_ROOT, 0, 2u, pvData, 0x104u, v4, v5);
      if ( DefaultBrowserProgIdsAndAppId >= 0 )
        DefaultBrowserProgIdsAndAppId = SHEvaluateSystemCommandTemplateWithOptions(pvData, 0, this, 0, 0);
    }
  }
  v12 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  return DefaultBrowserProgIdsAndAppId;
}
