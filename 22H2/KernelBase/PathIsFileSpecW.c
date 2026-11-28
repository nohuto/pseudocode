/*
 * XREFs of PathIsFileSpecW @ 0x18006B150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsFileSpecW(LPCWSTR pszPath)
{
  WCHAR v1; // ax

  if ( !pszPath )
    return 0;
  while ( 1 )
  {
    v1 = *pszPath;
    if ( !*pszPath )
      break;
    if ( v1 == 92 || v1 == 58 )
      return 0;
    ++pszPath;
  }
  return 1;
}
