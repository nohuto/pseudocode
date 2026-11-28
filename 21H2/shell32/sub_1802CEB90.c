/*
 * XREFs of sub_1802CEB90 @ 0x1802CEB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

__int64 __fastcall sub_1802CEB90(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 16);
  sub_18001C714((__int64 *)(a1 + 16));
  *a2 = *v2;
  return 0LL;
}
