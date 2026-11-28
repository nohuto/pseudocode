/*
 * XREFs of sub_180137E84 @ 0x180137E84
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180498B80 @ 0x180498B80 (sub_180498B80.c)
 *     sub_18049C0F8 @ 0x18049C0F8 (sub_18049C0F8.c)
 * Callees:
 *     sub_180136F34 @ 0x180136F34 (sub_180136F34.c)
 *     sub_180137850 @ 0x180137850 (sub_180137850.c)
 */

char __fastcall sub_180137E84(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180136F34(a1, &v4);
  v2 = v4 & 1;
  sub_180137850(a1, v4 & 1);
  return v2;
}
