/*
 * XREFs of sub_1800DE6A0 @ 0x1800DE6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE6A0(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = a2;
  result = 0LL;
  *(_OWORD *)(a1 + 72) = *a3;
  return result;
}
