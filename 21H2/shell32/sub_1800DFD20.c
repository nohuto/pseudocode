/*
 * XREFs of sub_1800DFD20 @ 0x1800DFD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DFD20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a2;
  result = 1LL;
  *(_QWORD *)(a1 + 16) = a3;
  return result;
}
