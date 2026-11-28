/*
 * XREFs of sub_1801DD3BC @ 0x1801DD3BC
 * Callers:
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 * Callees:
 *     sub_180019E80 @ 0x180019E80 (sub_180019E80.c)
 *     sub_180019EEC @ 0x180019EEC (sub_180019EEC.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801DD3BC(__int64 a1)
{
  void *v2; // rcx

  sub_180019E80(a1 + 32);
  v2 = *(void **)(a1 + 296);
  *(_QWORD *)(a1 + 296) = 0LL;
  if ( v2 )
    sub_18005EB70(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 232));
  sub_180019EEC((_QWORD *)(a1 + 40));
  sub_180042ACC((__int64 *)(a1 + 24));
  sub_180042ACC((__int64 *)(a1 + 16));
  sub_180042ACC((__int64 *)(a1 + 8));
  return a1;
}
