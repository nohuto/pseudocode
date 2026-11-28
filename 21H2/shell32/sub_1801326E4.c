/*
 * XREFs of sub_1801326E4 @ 0x1801326E4
 * Callers:
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 * Callees:
 *     sub_18000163C @ 0x18000163C (sub_18000163C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180132BC8 @ 0x180132BC8 (sub_180132BC8.c)
 */

char __fastcall sub_1801326E4(int *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_DWORD *)sub_180132BC8();
  if ( *v2 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      v7 = 0x2000000LL;
      LOBYTE(v2) = sub_18000163C(v4, (int)&unk_1806422AE, v3, v4, (__int64)&v6, (__int64)&v7);
    }
  }
  return (char)v2;
}
