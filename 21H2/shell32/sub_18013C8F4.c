/*
 * XREFs of sub_18013C8F4 @ 0x18013C8F4
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_18020615C @ 0x18020615C (sub_18020615C.c)
 */

char __fastcall sub_18013C8F4(__int64 *a1)
{
  _DWORD *v2; // rax
  int v3; // r9d
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_DWORD *)sub_180131744((__int64)a1);
  if ( *v2 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      v5 = 0x1000000LL;
      LOBYTE(v2) = sub_18020615C(v3, (int)&dword_180645796, (__int64)&v6, (__int64)&v5);
    }
  }
  return (char)v2;
}
