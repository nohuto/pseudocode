/*
 * XREFs of sub_180048568 @ 0x180048568
 * Callers:
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 * Callees:
 *     sub_1800485F0 @ 0x1800485F0 (sub_1800485F0.c)
 *     sub_18004884C @ 0x18004884C (sub_18004884C.c)
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 */

__int64 __fastcall sub_180048568(__int64 a1)
{
  unsigned int ProcessHeap; // eax
  HANDLE v3; // rax

  if ( !*(_DWORD *)(a1 + 24) )
    return 1LL;
  ProcessHeap = (unsigned int)GetProcessHeap();
  if ( (int)sub_1800485F0(ProcessHeap, *(_DWORD *)(a1 + 24) % 2, 2, *(_DWORD *)(a1 + 24) / 2, a1 + 32) >= 0 )
  {
    sub_180048940(a1, 0LL, *(unsigned int *)(a1 + 24));
    v3 = GetProcessHeap();
    sub_18004884C(v3);
    return 1LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  return 0LL;
}
