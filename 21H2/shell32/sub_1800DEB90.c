/*
 * XREFs of sub_1800DEB90 @ 0x1800DEB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DEB90(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *(_OWORD *)&xmmword_180626640;
  *(_DWORD *)(a2 + 16) = 3;
  result = 0LL;
  *a3 = 1;
  return result;
}
