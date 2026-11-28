/*
 * XREFs of sub_180137E0C @ 0x180137E0C
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 * Callees:
 *     sub_180136D34 @ 0x180136D34 (sub_180136D34.c)
 *     sub_180137708 @ 0x180137708 (sub_180137708.c)
 */

char __fastcall sub_180137E0C(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180136D34(a1, &v4);
  v2 = v4 & 1;
  sub_180137708(a1, v4 & 1);
  return v2;
}
