/*
 * XREFs of sub_18013229C @ 0x18013229C
 * Callers:
 *     sub_180130BBC @ 0x180130BBC (sub_180130BBC.c)
 *     sub_180130EA8 @ 0x180130EA8 (sub_180130EA8.c)
 * Callees:
 *     sub_180130804 @ 0x180130804 (sub_180130804.c)
 *     sub_180131AE4 @ 0x180131AE4 (sub_180131AE4.c)
 */

char __fastcall sub_18013229C(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_180130804(a1, &v4);
  v2 = v4 & 1;
  sub_180131AE4(a1, v4 & 1);
  return v2;
}
