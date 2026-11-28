/*
 * XREFs of ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x180043DE8
 * Callers:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18004250C (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x180082EC0 (SHRegOpenKeyMergeWow64.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _EnumerateBrowserProgIdsFromAppRegPath(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned __int16 (*a3)[2][39])
{
  int String; // edi
  unsigned int v5; // ebx
  const unsigned __int16 **v6; // rsi
  const unsigned __int16 *v7; // r8
  bool v8; // al
  const unsigned __int16 *v9; // rdx
  unsigned __int16 *v11; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h]

  String = SHRegOpenKeyMergeWow64(a1, a2);
  if ( String >= 0 )
  {
    v5 = 0;
    v6 = (const unsigned __int16 **)&c_rgszBrowserExts;
    do
    {
      if ( v5 >= 2 )
        break;
      v7 = *v6;
      v8 = *v6 && *v7 == 46;
      v11 = (*a3)[v5];
      v9 = L"FileAssociations";
      if ( !v8 )
        v9 = L"UrlAssociations";
      ++v5;
      ++v6;
      String = SHRegGetStringEx(hKey, v9, v7, 2, v11, 0x27u);
    }
    while ( String >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)String;
}
