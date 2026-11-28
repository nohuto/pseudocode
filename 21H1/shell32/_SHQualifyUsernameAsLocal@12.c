/*
 * XREFs of _SHQualifyUsernameAsLocal@12 @ 0x69CEC075
 * Callers:
 *     _IsAccountGuest@4 @ 0x69AD9012 (_IsAccountGuest@4.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall SHQualifyUsernameAsLocal(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v5; // esi
  wchar_t *v6; // eax
  int v8; // ecx
  signed int LastError; // eax
  bool v10; // sf
  unsigned int v12; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-34h]
  DWORD nSize; // [esp+10h] [ebp-28h] BYREF
  WCHAR Buffer[16]; // [esp+14h] [ebp-24h] BYREF

  v5 = -2147024809;
  if ( a1 && a2 && !_wcschr(a1, 0x40u) )
  {
    nSize = 16;
    if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) )
    {
      v6 = _wcschr(a1, 0x5Cu);
      if ( !v6 )
        return StringCchPrintfW((va_list)a1, a2, 273, L"%s\\%s", Buffer, a1);
      v8 = v6 - a1;
      if ( wcslen(Buffer) == v8 && CompareStringW(0x7Fu, 1u, a1, v8, Buffer, v8) == 2 )
        return StringCchCopyW(273, (char *)a2, a1, v12, v13);
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
        return -2147467259;
    }
  }
  return v5;
}
