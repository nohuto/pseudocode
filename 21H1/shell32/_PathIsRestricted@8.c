/*
 * XREFs of _PathIsRestricted@8 @ 0x69CBCA4E
 * Callers:
 *     ?_DoesFilterAllow@CBrowseForFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69ABD3FB (-_DoesFilterAllow@CBrowseForFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall PathIsRestricted(LPCWSTR pszPath)
{
  int v1; // esi
  int v3; // edi
  int DriveNumberW; // eax

  v1 = 0;
  v3 = SHRestrictionLookup(
         1073741900,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber);
  if ( v3 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
      return ((1 << DriveNumberW) & v3) != 0;
  }
  return v1;
}
