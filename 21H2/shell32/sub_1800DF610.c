/*
 * XREFs of sub_1800DF610 @ 0x1800DF610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DF610(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a2 = *(_DWORD *)(a1 + 48);
  result = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 48) = 0;
  *a3 = result;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
