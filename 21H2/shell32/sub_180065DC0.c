/*
 * XREFs of sub_180065DC0 @ 0x180065DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180065DC0(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 24);
  return ++*(_QWORD *)(a1 + 16) >= *(_QWORD *)(v1 + 32) ? 0x80028CA1 : 0;
}
