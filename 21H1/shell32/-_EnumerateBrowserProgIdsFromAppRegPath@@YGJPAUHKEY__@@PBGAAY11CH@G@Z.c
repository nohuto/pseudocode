/*
 * XREFs of ?_EnumerateBrowserProgIdsFromAppRegPath@@YGJPAUHKEY__@@PBGAAY11CH@G@Z @ 0x698FE23D
 * Callers:
 *     ?GetBrowserProgIdsFromRegistry@@YGJPBGAAY11CH@G@Z @ 0x698FE1CA (-GetBrowserProgIdsFromRegistry@@YGJPBGAAY11CH@G@Z.c)
 * Callees:
 *     ?_IsFileExtension@@YG_NPBG@Z @ 0x698FE592 (-_IsFileExtension@@YG_NPBG@Z.c)
 *     _SHRegOpenKeyMergeWow64@16 @ 0x698FE607 (_SHRegOpenKeyMergeWow64@16.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _EnumerateBrowserProgIdsFromAppRegPath@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const unsigned __int16 *a3@<esi>,
        char *pvData,
        const unsigned __int16 *a5,
        unsigned __int16 (*a6)[2][39])
{
  int String; // edi
  unsigned int v8; // esi
  HKEY v9; // ecx
  const unsigned __int16 *v11; // [esp-4h] [ebp-14h]
  unsigned __int16 *v12; // [esp-4h] [ebp-14h]
  unsigned int v13; // [esp+0h] [ebp-10h]
  HKEY hKey; // [esp+8h] [ebp-8h] BYREF

  String = SHRegOpenKeyMergeWow64(a2, a1, (int)a2, &hKey);
  if ( String >= 0 )
  {
    v11 = a3;
    v8 = 0;
    do
    {
      if ( v8 >= 8 )
        break;
      _IsFileExtension(v11);
      String = SHRegGetStringEx(v9, 2u, pvData, 39, v12, v13);
      v8 += 4;
      pvData += 78;
    }
    while ( String >= 0 );
    RegCloseKey(hKey);
  }
  return String;
}
