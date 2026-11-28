/*
 * XREFs of sub_18001A920 @ 0x18001A920
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001AB80 @ 0x18001AB80 (sub_18001AB80.c)
 */

__int64 __fastcall sub_18001A920(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = a3[2];
  sub_18001AB80(a3);
  return sub_18001A958(v3, a1, 0LL);
}
