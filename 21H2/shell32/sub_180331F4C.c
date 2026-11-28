/*
 * XREFs of sub_180331F4C @ 0x180331F4C
 * Callers:
 *     sub_18032CCE0 @ 0x18032CCE0 (sub_18032CCE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 */

int __fastcall sub_180331F4C(__int64 a1, char a2, unsigned int a3, __int64 a4, int a5, LPWSTR *ppwsz)
{
  UINT v6; // ecx
  int v7; // eax
  int result; // eax
  WCHAR psz[264]; // [rsp+20h] [rbp-228h] BYREF

  *ppwsz = 0LL;
  if ( (a2 & 4) != 0 )
  {
    v6 = 33157;
    v7 = 33160;
  }
  else if ( (a2 & 8) != 0 )
  {
    v6 = 33159;
    v7 = 33162;
  }
  else
  {
    v6 = 33158;
    v7 = 33161;
  }
  if ( a3 != 1 )
    v6 = v7;
  result = sub_180238F30(v6, psz, 0x104u, a3);
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, ppwsz);
    if ( result < 0 )
      *ppwsz = 0LL;
  }
  return result;
}
