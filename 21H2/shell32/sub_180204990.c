/*
 * XREFs of sub_180204990 @ 0x180204990
 * Callers:
 *     sub_1801248A0 @ 0x1801248A0 (sub_1801248A0.c)
 *     sub_180124930 @ 0x180124930 (sub_180124930.c)
 *     sub_1801249C0 @ 0x1801249C0 (sub_1801249C0.c)
 *     sub_18014DE10 @ 0x18014DE10 (sub_18014DE10.c)
 *     sub_18014DEA0 @ 0x18014DEA0 (sub_18014DEA0.c)
 *     sub_18014DF90 @ 0x18014DF90 (sub_18014DF90.c)
 *     sub_18014F6B4 @ 0x18014F6B4 (sub_18014F6B4.c)
 *     sub_180202A60 @ 0x180202A60 (sub_180202A60.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801FFFC8 @ 0x1801FFFC8 (sub_1801FFFC8.c)
 */

__int64 __fastcall sub_180204990(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_180114470(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_1801FFFC8((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
