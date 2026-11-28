/*
 * XREFs of sub_180162B18 @ 0x180162B18
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EB1EC @ 0x1801EB1EC (sub_1801EB1EC.c)
 */

__int64 __fastcall sub_180162B18(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1801EB1EC(*(__int64 **)(a2 + 40));
  }
  return result;
}
