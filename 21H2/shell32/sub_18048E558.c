/*
 * XREFs of sub_18048E558 @ 0x18048E558
 * Callers:
 *     sub_180490900 @ 0x180490900 (sub_180490900.c)
 * Callees:
 *     sub_18048EAB8 @ 0x18048EAB8 (sub_18048EAB8.c)
 */

__int64 __fastcall sub_18048E558(__int64 a1, int a2, int a3)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
    result = sub_18048EAB8(a1, i, a2, a3, 0);
  return result;
}
