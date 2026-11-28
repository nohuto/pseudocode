/*
 * XREFs of sub_1800BD2D8 @ 0x1800BD2D8
 * Callers:
 *     sub_180006348 @ 0x180006348 (sub_180006348.c)
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_1800FB0E8 @ 0x1800FB0E8 (sub_1800FB0E8.c)
 *     sub_1802DCF18 @ 0x1802DCF18 (sub_1802DCF18.c)
 *     sub_180323864 @ 0x180323864 (sub_180323864.c)
 *     sub_180345D20 @ 0x180345D20 (sub_180345D20.c)
 *     sub_1803505C8 @ 0x1803505C8 (sub_1803505C8.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_1800BD2D8(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1800C51B0(4LL);
  *a1 = v2;
  return v2 != 0;
}
