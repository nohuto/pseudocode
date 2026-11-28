/*
 * XREFs of sub_180132260 @ 0x180132260
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_18012FBA4 @ 0x18012FBA4 (sub_18012FBA4.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_1801529B8 @ 0x1801529B8 (sub_1801529B8.c)
 *     sub_180152BC0 @ 0x180152BC0 (sub_180152BC0.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_18013070C @ 0x18013070C (sub_18013070C.c)
 *     sub_180131A40 @ 0x180131A40 (sub_180131A40.c)
 */

char __fastcall sub_180132260(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18013070C(a1, &v4);
  v2 = v4 & 1;
  sub_180131A40(a1, v4 & 1);
  return v2;
}
