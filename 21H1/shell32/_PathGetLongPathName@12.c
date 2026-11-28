/*
 * XREFs of _PathGetLongPathName@12 @ 0x6992BA8C
 * Callers:
 *     ?SetFullExePath@@YGJPAUHWND__@@PAGI@Z @ 0x699272F6 (-SetFullExePath@@YGJPAUHWND__@@PAGI@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z @ 0x69BA01F7 (-_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall PathGetLongPathName(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  unsigned int v3; // esi
  DWORD LongPathNameW; // eax
  signed int LastError; // eax
  bool v7; // sf

  v3 = 0;
  LongPathNameW = GetLongPathNameW(lpszShortPath, lpszLongPath, cchBuffer);
  if ( LongPathNameW )
  {
    if ( LongPathNameW > cchBuffer )
      return -2147024774;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return v3;
}
