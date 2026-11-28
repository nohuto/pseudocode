/*
 * XREFs of sub_180215144 @ 0x180215144
 * Callers:
 *     sub_18020A848 @ 0x18020A848 (sub_18020A848.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180215144(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v9[0] = a2;
  v9[1] = a4;
  v6 = EdpRequestAccess(a1, a3, 0LL, sub_180205480, v9, a5, a6);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 288, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v6);
  return v7;
}
