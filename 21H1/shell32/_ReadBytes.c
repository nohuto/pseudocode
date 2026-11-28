/*
 * XREFs of _ReadBytes @ 0x69BBCBCA
 * Callers:
 *     ?Load@CFONProps@@UAEJPBG@Z @ 0x69BBC010 (-Load@CFONProps@@UAEJPBG@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z @ 0x69BBCC29 (-_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z @ 0x69BBCE32 (-_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z.c)
 *     ?_ReadResourceTables@CFONProps@@AAEJPAXK@Z @ 0x69BBCF60 (-_ReadResourceTables@CFONProps@@AAEJPAXK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall ReadBytes(void *StackCookie, LPVOID lpBuffer, DWORD nNumberOfBytesToRead)
{
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  DWORD NumberOfBytesRead; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  if ( !ReadFile(StackCookie, lpBuffer, nNumberOfBytesToRead, &NumberOfBytesRead, 0)
    || NumberOfBytesRead != nNumberOfBytesToRead )
  {
    LastError = GetLastError();
    v3 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v3;
}
