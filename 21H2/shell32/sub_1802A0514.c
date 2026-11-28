/*
 * XREFs of sub_1802A0514 @ 0x1802A0514
 * Callers:
 *     sub_1802A0C30 @ 0x1802A0C30 (sub_1802A0C30.c)
 *     sub_1802A16A4 @ 0x1802A16A4 (sub_1802A16A4.c)
 *     sub_1802A2638 @ 0x1802A2638 (sub_1802A2638.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

_DWORD *__fastcall sub_1802A0514(_DWORD *a1, __int64 a2)
{
  __int64 *v3; // rcx

  *a1 = *(_DWORD *)a2;
  v3 = (__int64 *)(a1 + 2);
  *v3 = *(_QWORD *)(a2 + 8);
  sub_18001C714(v3);
  return a1;
}
