/*
 * XREFs of sub_18005EB1C @ 0x18005EB1C
 * Callers:
 *     sub_1800AA3DC @ 0x1800AA3DC (sub_1800AA3DC.c)
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 *     sub_1800ACB00 @ 0x1800ACB00 (sub_1800ACB00.c)
 *     sub_1800EF0C0 @ 0x1800EF0C0 (sub_1800EF0C0.c)
 *     PathResolve @ 0x1800EF400 (PathResolve.c)
 *     sub_18024CEB0 @ 0x18024CEB0 (sub_18024CEB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005EB1C(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}
