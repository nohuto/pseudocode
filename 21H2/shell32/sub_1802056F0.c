/*
 * XREFs of sub_1802056F0 @ 0x1802056F0
 * Callers:
 *     sub_18020AB30 @ 0x18020AB30 (sub_18020AB30.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_18020615C @ 0x18020615C (sub_18020615C.c)
 */

char __fastcall sub_1802056F0(__int64 *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_180089268((__int64)a1, sub_18006A9A0);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v6 = 0x2000000LL;
      LOBYTE(v2) = sub_18020615C(v4, (int)&dword_18063AF5D, (__int64)&v7, (__int64)&v6);
    }
  }
  return (char)v2;
}
