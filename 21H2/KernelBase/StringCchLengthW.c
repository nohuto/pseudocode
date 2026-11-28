/*
 * XREFs of StringCchLengthW @ 0x1800333B8
 * Callers:
 *     ResolveLocaleName @ 0x180012F30 (ResolveLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x180033340 (GetUserDefaultLocaleName.c)
 *     CompareStringOrdinalCounted @ 0x180034A90 (CompareStringOrdinalCounted.c)
 *     CopyLocaleNames @ 0x18007B000 (CopyLocaleNames.c)
 *     NlsIsDll @ 0x1800F3248 (NlsIsDll.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  HRESULT result; // eax

  if ( psz && cchMax <= 0x7FFFFFFF )
  {
    for ( i = cchMax; i; --i )
    {
      if ( !*psz )
        break;
      ++psz;
    }
    result = i == 0 ? 0x80070057 : 0;
    if ( pcchLength )
    {
      if ( i )
        *pcchLength = cchMax - i;
      else
        *pcchLength = 0LL;
    }
  }
  else
  {
    result = -2147024809;
  }
  if ( result < 0 )
  {
    if ( pcchLength )
      *pcchLength = 0LL;
  }
  return result;
}
