/*
 * XREFs of sub_180121BB0 @ 0x180121BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180121BB0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_1805C95E0;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
