/*
 * XREFs of sub_180132220 @ 0x180132220
 * Callers:
 *     sub_180131388 @ 0x180131388 (sub_180131388.c)
 * Callees:
 *     sub_180130614 @ 0x180130614 (sub_180130614.c)
 *     sub_180131990 @ 0x180131990 (sub_180131990.c)
 */

char __fastcall sub_180132220(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_180130614(a1, &v4);
  v2 = v4 & 1;
  sub_180131990(a1, v4 & 1, 0);
  return v2;
}
