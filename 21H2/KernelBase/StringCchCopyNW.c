/*
 * XREFs of StringCchCopyNW @ 0x1800127CC
 * Callers:
 *     GetGeoInfoW @ 0x18000F700 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18000F7FC (GetGeoInfoWorker.c)
 *     LCIDToLocaleName @ 0x1800124F0 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x180012860 (Internal_EnumSystemLocales.c)
 *     GetShortPathNameW @ 0x1800244C0 (GetShortPathNameW.c)
 *     VerLanguageNameW @ 0x18004FD90 (VerLanguageNameW.c)
 *     GetStringScripts @ 0x180067620 (GetStringScripts.c)
 *     CopyLocaleNames @ 0x18007B000 (CopyLocaleNames.c)
 *     GetDirOfFile @ 0x1800DF754 (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800F6AE8 (BuildCalEraFromReg.c)
 *     GetUserDefaultGeoName @ 0x1800F7EB0 (GetUserDefaultGeoName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  HRESULT v4; // r10d
  size_t v5; // r9
  signed __int64 v6; // r8
  wchar_t v7; // ax
  STRSAFE_LPWSTR v8; // rax

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !cchDest )
      return v4;
LABEL_16:
    *pszDest = 0;
    return v4;
  }
  if ( cchToCopy > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    goto LABEL_16;
  }
  if ( cchDest )
  {
    v5 = cchToCopy - cchDest;
    v6 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v5 + cchDest) )
        break;
      v7 = *(STRSAFE_LPWSTR)((char *)pszDest + v6);
      if ( !v7 )
        break;
      *pszDest++ = v7;
      --cchDest;
    }
    while ( cchDest );
  }
  v8 = pszDest - 1;
  if ( cchDest )
    v8 = pszDest;
  v4 = cchDest == 0 ? 0x8007007A : 0;
  *v8 = 0;
  return v4;
}
