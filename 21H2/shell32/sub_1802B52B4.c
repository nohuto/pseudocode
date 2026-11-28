/*
 * XREFs of sub_1802B52B4 @ 0x1802B52B4
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_1 @ 0x1802B5990 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_1.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180230CAC @ 0x180230CAC (sub_180230CAC.c)
 *     sub_1802B456C @ 0x1802B456C (sub_1802B456C.c)
 */

__int64 __fastcall sub_1802B52B4(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF

  v9 = a3;
  result = sub_180230CAC(a1 + 176, (__int64)&v9, 4u, 0LL, v7, &v8, 4);
  if ( (int)result >= 0 )
  {
    v6 = sub_180049680(*(int **)(a1 + 160), v8);
    return sub_1802B456C(v6, a2);
  }
  return result;
}
