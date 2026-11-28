/*
 * XREFs of sub_18057B260 @ 0x18057B260
 * Callers:
 *     sub_1800135D4 @ 0x1800135D4 (sub_1800135D4.c)
 *     sub_18057B2E0 @ 0x18057B2E0 (sub_18057B2E0.c)
 * Callees:
 *     <none>
 */

DWORD sub_18057B260()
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
