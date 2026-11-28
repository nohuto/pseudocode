/*
 * XREFs of sub_1802661A0 @ 0x1802661A0
 * Callers:
 *     sub_180264200 @ 0x180264200 (sub_180264200.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall sub_1802661A0(__int64 a1, unsigned int a2, char *a3)
{
  HINSTANCE v3; // rcx
  signed int result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = hInstance;
  *(_WORD *)a3 = 0;
  if ( LoadStringW(v3, 0x3039u, Buffer, 260) )
    return sub_180093F10(a3, 1024LL, (const char *)Buffer, a2);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
