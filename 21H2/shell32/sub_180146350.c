/*
 * XREFs of sub_180146350 @ 0x180146350
 * Callers:
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 * Callees:
 *     sub_1801408A8 @ 0x1801408A8 (sub_1801408A8.c)
 *     sub_18014143C @ 0x18014143C (sub_18014143C.c)
 */

char __fastcall sub_180146350(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_1801408A8(a1, &v4);
  v2 = v4 & 1;
  sub_18014143C(a1, v4 & 1);
  return v2;
}
