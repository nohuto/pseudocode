/*
 * XREFs of ?HRESULTFromLastErrorError@@YGJXZ @ 0x69CEC56A
 * Callers:
 *     _ResourceStringFindAndSizeEx@20 @ 0x698DD756 (_ResourceStringFindAndSizeEx@20.c)
 *     _ResourceStringCoAllocFormatMessageVA@16 @ 0x69CEC5B2 (_ResourceStringCoAllocFormatMessageVA@16.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall HRESULTFromLastErrorError()
{
  signed int LastError; // eax
  bool v1; // cc
  DWORD result; // eax
  DWORD v3; // eax

  LastError = GetLastError();
  v1 = LastError <= 0;
  if ( !LastError )
    v1 = 0;
  if ( v1 )
  {
    result = GetLastError();
    if ( !result )
      return 1;
  }
  else
  {
    v3 = GetLastError();
    if ( !v3 )
      LOWORD(v3) = 1;
    return (unsigned __int16)v3 | 0x80070000;
  }
  return result;
}
