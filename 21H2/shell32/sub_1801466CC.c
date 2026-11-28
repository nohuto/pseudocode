/*
 * XREFs of sub_1801466CC @ 0x1801466CC
 * Callers:
 *     sub_18013BFDC @ 0x18013BFDC (sub_18013BFDC.c)
 *     sub_18013C044 @ 0x18013C044 (sub_18013C044.c)
 *     sub_18013C0AC @ 0x18013C0AC (sub_18013C0AC.c)
 *     sub_18013C114 @ 0x18013C114 (sub_18013C114.c)
 *     sub_18013C360 @ 0x18013C360 (sub_18013C360.c)
 *     sub_18013C3C8 @ 0x18013C3C8 (sub_18013C3C8.c)
 *     sub_18013DC18 @ 0x18013DC18 (sub_18013DC18.c)
 *     sub_18013DD80 @ 0x18013DD80 (sub_18013DD80.c)
 *     sub_18013E124 @ 0x18013E124 (sub_18013E124.c)
 *     sub_18013E200 @ 0x18013E200 (sub_18013E200.c)
 *     sub_18013E2A4 @ 0x18013E2A4 (sub_18013E2A4.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

char __fastcall sub_1801466CC(__int64 a1, void *a2, size_t a3)
{
  const void *v5; // rdx

  v5 = *(const void **)(a1 + 8);
  if ( (unsigned __int64)v5 + a3 > *(_QWORD *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 24) = 1;
    return 0;
  }
  else
  {
    memcpy(a2, v5, a3);
    *(_QWORD *)(a1 + 8) += a3;
    return 1;
  }
}
