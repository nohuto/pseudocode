/*
 * XREFs of sub_1800DF5A0 @ 0x1800DF5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DF5A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 64) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 56) |= 8u;
  return result;
}
