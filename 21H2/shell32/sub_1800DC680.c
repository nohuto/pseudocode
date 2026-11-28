/*
 * XREFs of sub_1800DC680 @ 0x1800DC680
 * Callers:
 *     sub_18015B630 @ 0x18015B630 (sub_18015B630.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC680(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 8) + 1);
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
