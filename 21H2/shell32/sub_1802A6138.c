/*
 * XREFs of sub_1802A6138 @ 0x1802A6138
 * Callers:
 *     sub_1800298D4 @ 0x1800298D4 (sub_1800298D4.c)
 * Callees:
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18020615C @ 0x18020615C (sub_18020615C.c)
 */

char __fastcall sub_1802A6138(__int64 *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_180085A34((__int64)a1, (void (*)(void))sub_18006BDE0);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v8 = *a1;
      v7 = 0x1000000LL;
      LOBYTE(v2) = sub_18020615C(v4, (unsigned __int8 *)dword_18063E59D, 0LL, v5, (const WCHAR **)&v8, (__int64)&v7);
    }
  }
  return (char)v2;
}
