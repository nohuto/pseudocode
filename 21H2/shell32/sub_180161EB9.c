/*
 * XREFs of sub_180161EB9 @ 0x180161EB9
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802002E8 @ 0x1802002E8 (sub_1802002E8.c)
 */

__int64 __fastcall sub_180161EB9(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    return sub_1802002E8(a2 + 88);
  }
  return result;
}
