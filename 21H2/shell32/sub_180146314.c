/*
 * XREFs of sub_180146314 @ 0x180146314
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 * Callees:
 *     sub_1801407B0 @ 0x1801407B0 (sub_1801407B0.c)
 *     sub_180141398 @ 0x180141398 (sub_180141398.c)
 */

char __fastcall sub_180146314(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_1801407B0(a1, &v4);
  v2 = v4 & 1;
  sub_180141398(a1, v4 & 1);
  return v2;
}
