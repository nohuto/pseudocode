/*
 * XREFs of sub_180137DD0 @ 0x180137DD0
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 * Callees:
 *     sub_180136C3C @ 0x180136C3C (sub_180136C3C.c)
 *     sub_180137664 @ 0x180137664 (sub_180137664.c)
 */

char __fastcall sub_180137DD0(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180136C3C(a1, &v4);
  v2 = v4 & 1;
  sub_180137664(a1, v4 & 1);
  return v2;
}
