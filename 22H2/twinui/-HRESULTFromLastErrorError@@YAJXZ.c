/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x180407490
 * Callers:
 *     ResourceStringFindAndSizeEx @ 0x180013CD0 (ResourceStringFindAndSizeEx.c)
 *     GetModuleResourceData @ 0x1804074EC (GetModuleResourceData.c)
 * Callees:
 *     <none>
 */

DWORD HRESULTFromLastErrorError(void)
{
  signed int LastError; // eax
  DWORD result; // eax
  DWORD v2; // eax

  LastError = GetLastError();
  if ( !LastError )
    LastError = 1;
  if ( LastError > 0 )
  {
    v2 = GetLastError();
    if ( !v2 )
      LOWORD(v2) = 1;
    return (unsigned __int16)v2 | 0x80070000;
  }
  else
  {
    result = GetLastError();
    if ( !result )
      return 1;
  }
  return result;
}
