/*
 * XREFs of sub_1800E0780 @ 0x1800E0780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0780(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 116) + 1);
  *(_DWORD *)(a1 + 116) = result;
  return result;
}
