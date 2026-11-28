/*
 * XREFs of sub_18013D02C @ 0x18013D02C
 * Callers:
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 *     sub_180164776 @ 0x180164776 (sub_180164776.c)
 * Callees:
 *     sub_18000163C @ 0x18000163C (sub_18000163C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 */

char __fastcall sub_18013D02C(int *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_DWORD *)sub_180131744((__int64)a1);
  if ( *v2 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      v7 = 0x1000000LL;
      LOBYTE(v2) = sub_18000163C(v4, (int)&unk_18064567F, v3, v4, (__int64)&v6, (__int64)&v7);
    }
  }
  return (char)v2;
}
