/*
 * XREFs of sub_1801ED250 @ 0x1801ED250
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F6E6C @ 0x1801F6E6C (sub_1801F6E6C.c)
 */

__int64 __fastcall sub_1801ED250(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  int v6; // edi
  _WORD v7[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a1[6] && a1[5] )
    return 2147500037LL;
  v4 = a1[3];
  if ( v4 > 0x32 )
    return 2147500037LL;
  a1[3] = v4 + 1;
  v6 = SHELL32_757(a2, a3, 32769LL, v7, 0x104u);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)sub_1801F6E6C(a1 - 10, v7) )
      ++a1[4];
    else
      ++a1[5];
  }
  return (unsigned int)v6;
}
