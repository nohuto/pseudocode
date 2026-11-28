/*
 * XREFs of ?HRESULTFromLastErrorError@@YGJXZ @ 0x103D9856
 * Callers:
 *     _GetModuleResourceData@20 @ 0x103D9885 (_GetModuleResourceData@20.c)
 *     _ResourceStringFindAndSizeEx@20 @ 0x103D9A09 (_ResourceStringFindAndSizeEx@20.c)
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
