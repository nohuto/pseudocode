/*
 * XREFs of sub_180132DCC @ 0x180132DCC
 * Callers:
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_180581920 @ 0x180581920 (sub_180581920.c)
 *     sub_180582D28 @ 0x180582D28 (sub_180582D28.c)
 * Callees:
 *     sub_180132858 @ 0x180132858 (sub_180132858.c)
 *     sub_180132BE8 @ 0x180132BE8 (sub_180132BE8.c)
 */

char __fastcall sub_180132DCC(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180132858(a1, &v4);
  v2 = v4 & 1;
  sub_180132BE8(a1, v4 & 1);
  return v2;
}
