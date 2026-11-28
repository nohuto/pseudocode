/*
 * XREFs of sub_1805417BC @ 0x1805417BC
 * Callers:
 *     sub_180077C98 @ 0x180077C98 (sub_180077C98.c)
 * Callees:
 *     sub_180541360 @ 0x180541360 (sub_180541360.c)
 *     sub_180541694 @ 0x180541694 (sub_180541694.c)
 */

char __fastcall sub_1805417BC(volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  sub_180541360(a1, &v5);
  v2 = v5 & 1;
  sub_180541694(a1, v5 & 1, v3);
  return v2;
}
