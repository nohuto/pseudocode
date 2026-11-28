/*
 * XREFs of sub_1801322D8 @ 0x1801322D8
 * Callers:
 *     sub_180130BBC @ 0x180130BBC (sub_180130BBC.c)
 *     sub_180130D48 @ 0x180130D48 (sub_180130D48.c)
 *     sub_180130EA8 @ 0x180130EA8 (sub_180130EA8.c)
 * Callees:
 *     sub_1801308FC @ 0x1801308FC (sub_1801308FC.c)
 *     sub_180131B84 @ 0x180131B84 (sub_180131B84.c)
 */

char __fastcall sub_1801322D8(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_1801308FC(a1, &v4);
  v2 = v4 & 1;
  sub_180131B84(a1, v4 & 1);
  return v2;
}
