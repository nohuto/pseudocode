/*
 * XREFs of sub_180580540 @ 0x180580540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD0A8 @ 0x1801DD0A8 (sub_1801DD0A8.c)
 *     sub_1801E047C @ 0x1801E047C (sub_1801E047C.c)
 */

__int64 __fastcall sub_180580540(__int64 a1, _BYTE *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1801E047C((RTL_SRWLOCK *)(a1 + 96), &v5);
  *a2 = *(_BYTE *)(a1 + 88);
  sub_1801DD0A8(&v5);
  return 0LL;
}
