/*
 * XREFs of sub_180125D70 @ 0x180125D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180125D70(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_1805C9E08;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
