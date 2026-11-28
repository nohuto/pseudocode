/*
 * XREFs of ?CensorAppID@LoggingUtil@@YAPEBGPEBG@Z @ 0x1801349EC
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800C3C28 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall LoggingUtil::CensorAppID(LPCWSTR pszPath, const unsigned __int16 *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( pszPath )
  {
    if ( PathIsFileSpecW(pszPath) )
      return pszPath;
    else
      return PathFindFileNameW(pszPath);
  }
  return (const unsigned __int16 *)v2;
}
