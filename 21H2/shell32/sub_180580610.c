/*
 * XREFs of sub_180580610 @ 0x180580610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD0A8 @ 0x1801DD0A8 (sub_1801DD0A8.c)
 *     sub_1801E047C @ 0x1801E047C (sub_1801E047C.c)
 */

__int64 __fastcall sub_180580610(__int64 a1, _OWORD *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1801E047C((RTL_SRWLOCK *)(a1 + 40), &v5);
  *a2 = *(_OWORD *)(a1 + 24);
  sub_1801DD0A8(&v5);
  return 0LL;
}
