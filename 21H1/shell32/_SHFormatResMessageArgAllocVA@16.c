/*
 * XREFs of _SHFormatResMessageArgAllocVA@16 @ 0x698C3170
 * Callers:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall SHFormatResMessageArgAllocVA(void *this, LPWSTR lpBuffer, va_list a3)
{
  signed int v3; // esi
  signed int LastError; // eax
  bool v6; // sf
  LPCVOID lpSource; // [esp+8h] [ebp-Ch] BYREF
  va_list Arguments; // [esp+Ch] [ebp-8h] BYREF

  Arguments = a3;
  v3 = TResourceStringAllocCopyEx<unsigned short *>(
         (int)this,
         (int)this,
         (int)ResourceStringAllocCopyExLocalAlloc,
         (int)this,
         (int)&lpSource);
  if ( v3 >= 0 )
  {
    v3 = 0;
    if ( !FormatMessageW(0x500u, lpSource, 0, 0, lpBuffer, 0, &Arguments) )
    {
      LastError = GetLastError();
      v3 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v3 = -2147467259;
    }
    LocalFree((HLOCAL)lpSource);
  }
  return v3;
}
