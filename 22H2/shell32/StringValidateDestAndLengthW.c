/*
 * XREFs of StringValidateDestAndLengthW @ 0x180579604
 * Callers:
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180579524 (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1805795A4 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringValidateDestAndLengthW(
        STRSAFE_LPCWSTR pszDest,
        size_t cchDest,
        size_t *pcchDestLength,
        const size_t cchMax)
{
  HRESULT v4; // r9d
  size_t i; // rcx

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_10;
  for ( i = cchDest; i; --i )
  {
    if ( !*pszDest )
      break;
    ++pszDest;
  }
  v4 = i == 0 ? 0x80070057 : 0;
  if ( pcchDestLength )
  {
    if ( i )
    {
      *pcchDestLength = cchDest - i;
      return v4;
    }
LABEL_10:
    *pcchDestLength = 0LL;
  }
  return v4;
}
