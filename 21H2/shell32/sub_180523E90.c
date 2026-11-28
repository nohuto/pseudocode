/*
 * XREFs of sub_180523E90 @ 0x180523E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805235E8 @ 0x1805235E8 (sub_1805235E8.c)
 */

signed __int32 __fastcall sub_180523E90(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 24);
  v2 = sub_1805235E8(a1);
  return sub_18006B210(v1, v2);
}
