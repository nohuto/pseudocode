/*
 * XREFs of sub_1802C5AE0 @ 0x1802C5AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1801DD178 @ 0x1801DD178 (sub_1801DD178.c)
 *     sub_1802C1108 @ 0x1802C1108 (sub_1802C1108.c)
 */

__int64 __fastcall sub_1802C5AE0(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1802C1108((RTL_SRWLOCK *)(a1 + 208), &v5);
  *a2 = 0LL;
  sub_18001C714((__int64 *)(a1 + 256));
  *a2 = *(_QWORD *)(a1 + 256);
  sub_1801DD178(&v5);
  return 0LL;
}
