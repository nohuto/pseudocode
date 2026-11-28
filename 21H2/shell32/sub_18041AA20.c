/*
 * XREFs of sub_18041AA20 @ 0x18041AA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041AA20(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 2 - (unsigned int)(a2 != 0);
  *(_DWORD *)(a1 + 104) = result;
  return result;
}
