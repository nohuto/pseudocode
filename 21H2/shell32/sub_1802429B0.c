/*
 * XREFs of sub_1802429B0 @ 0x1802429B0
 * Callers:
 *     sub_180241D84 @ 0x180241D84 (sub_180241D84.c)
 *     sub_180243124 @ 0x180243124 (sub_180243124.c)
 *     sub_180298B9C @ 0x180298B9C (sub_180298B9C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802429B0(LPCWSTR pszStr2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( !StrCmpICW(L"NTFS", pszStr2) || !StrCmpICW(L"ReFS", pszStr2) )
    return 32LL;
  if ( !StrCmpICW(L"FAT", pszStr2) || !StrCmpICW(L"FAT32", pszStr2) || !StrCmpICW(L"EXFAT", pszStr2) )
    return 11LL;
  if ( !StrCmpICW(L"UDF", pszStr2) )
    return 16LL;
  return v2;
}
