/*
 * XREFs of _PathIsOneOf@12 @ 0x69A66027
 * Callers:
 *     ?MigrateFavoriteLinks@@YGXXZ @ 0x69A931C2 (-MigrateFavoriteLinks@@YGXXZ.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AAEHXZ @ 0x69AAE945 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall PathIsOneOf(LPCWSTR lpString2, int a2, unsigned int a3)
{
  int v3; // esi
  WCHAR String1[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = 0;
  if ( !a3 )
    return 0;
  while ( (int)SHGetFolderPathEx(*(_DWORD *)(a2 + 4 * v3), 0x4000, 0, String1, 260) < 0 || lstrcmpiW(String1, lpString2) )
  {
    if ( ++v3 >= a3 )
      return 0;
  }
  return 1;
}
