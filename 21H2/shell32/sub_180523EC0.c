/*
 * XREFs of sub_180523EC0 @ 0x180523EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180523718 @ 0x180523718 (sub_180523718.c)
 */

signed __int32 __fastcall sub_180523EC0(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 24);
  v2 = sub_180523718(a1);
  return sub_18006B210(v1, v2);
}
