/*
 * XREFs of sub_1802C5B40 @ 0x1802C5B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1801DD0A8 @ 0x1801DD0A8 (sub_1801DD0A8.c)
 *     sub_1801E047C @ 0x1801E047C (sub_1801E047C.c)
 */

__int64 __fastcall sub_1802C5B40(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1801E047C((RTL_SRWLOCK *)(a1 + 128), &v5);
  if ( *(_QWORD *)(a1 + 80) )
  {
    sub_18001C714((__int64 *)(a1 + 80));
    *a2 = *(_QWORD *)(a1 + 80);
  }
  sub_1801DD0A8(&v5);
  return 0LL;
}
