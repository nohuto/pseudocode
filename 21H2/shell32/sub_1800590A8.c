/*
 * XREFs of sub_1800590A8 @ 0x1800590A8
 * Callers:
 *     sub_180059000 @ 0x180059000 (sub_180059000.c)
 *     sub_180059080 @ 0x180059080 (sub_180059080.c)
 * Callees:
 *     sub_1800590DC @ 0x1800590DC (sub_1800590DC.c)
 */

__int64 __fastcall sub_1800590A8(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 264) )
  {
    result = sub_1800590DC(a1, 1LL);
    *(_DWORD *)(a1 + 264) = 0;
  }
  return result;
}
