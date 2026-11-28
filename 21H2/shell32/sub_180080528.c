/*
 * XREFs of sub_180080528 @ 0x180080528
 * Callers:
 *     sub_180061530 @ 0x180061530 (sub_180061530.c)
 *     sub_18006160C @ 0x18006160C (sub_18006160C.c)
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 *     sub_18022E510 @ 0x18022E510 (sub_18022E510.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_180080528(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1800C51B0(16LL);
  *a1 = v2;
  return v2 != 0;
}
