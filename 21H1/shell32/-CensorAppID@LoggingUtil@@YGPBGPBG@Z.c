/*
 * XREFs of ?CensorAppID@LoggingUtil@@YGPBGPBG@Z @ 0x6999EED4
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__thiscall LoggingUtil::CensorAppID(const WCHAR *ecx0)
{
  const unsigned __int16 *result; // eax

  result = 0;
  if ( ecx0 )
  {
    if ( PathIsFileSpecW(ecx0) )
      return ecx0;
    else
      return PathFindFileNameW(ecx0);
  }
  return result;
}
