/*
 * XREFs of sub_18049C72C @ 0x18049C72C
 * Callers:
 *     sub_180494B20 @ 0x180494B20 (sub_180494B20.c)
 *     sub_18049B3E8 @ 0x18049B3E8 (sub_18049B3E8.c)
 *     sub_18049B9B4 @ 0x18049B9B4 (sub_18049B9B4.c)
 * Callees:
 *     PathYetAnotherMakeUniqueName @ 0x18025E790 (PathYetAnotherMakeUniqueName.c)
 */

__int64 __fastcall sub_18049C72C(WCHAR *pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathFileExistsW(pszPath) && !PathYetAnotherMakeUniqueName(pszPath, pszPath, 0LL, 0LL) )
    return (unsigned int)-2147467259;
  return v2;
}
