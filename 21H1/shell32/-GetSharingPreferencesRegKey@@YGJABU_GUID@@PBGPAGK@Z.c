/*
 * XREFs of ?GetSharingPreferencesRegKey@@YGJABU_GUID@@PBGPAGK@Z @ 0x69CECACA
 * Callers:
 *     ?GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CECA1A (-GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARIN.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetSharingPreferencesRegKey@<eax>(
        int a1@<edx>,
        const GUID *a2@<ecx>,
        struct _GUID *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v7; // esi
  OLECHAR sz[40]; // [esp+Ch] [ebp-54h] BYREF

  v7 = -2147467259;
  LOWORD(a3->Data1) = 0;
  if ( StringFromGUID2(a2, sz, 39) )
  {
    if ( a1 )
      return StringCchPrintfW(
               (va_list)a3,
               (unsigned __int16 *)a3,
               260,
               L"%s\\%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\SharingPreferences",
               sz,
               a1);
    else
      return StringCchPrintfW(
               (va_list)a3,
               (unsigned __int16 *)a3,
               260,
               L"%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\SharingPreferences",
               sz);
  }
  return v7;
}
