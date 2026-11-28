/*
 * XREFs of sub_180137E48 @ 0x180137E48
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_180136E3C @ 0x180136E3C (sub_180136E3C.c)
 *     sub_1801377AC @ 0x1801377AC (sub_1801377AC.c)
 */

char __fastcall sub_180137E48(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180136E3C(a1, &v4);
  v2 = v4 & 1;
  sub_1801377AC(a1, v4 & 1);
  return v2;
}
