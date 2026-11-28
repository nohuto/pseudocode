/*
 * XREFs of sub_1801321E4 @ 0x1801321E4
 * Callers:
 *     sub_180130BBC @ 0x180130BBC (sub_180130BBC.c)
 *     sub_180130EA8 @ 0x180130EA8 (sub_180130EA8.c)
 * Callees:
 *     sub_18013051C @ 0x18013051C (sub_18013051C.c)
 *     sub_1801318F0 @ 0x1801318F0 (sub_1801318F0.c)
 */

char __fastcall sub_1801321E4(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_18013051C(a1, &v4);
  v2 = v4 & 1;
  sub_1801318F0(a1, v4 & 1);
  return v2;
}
