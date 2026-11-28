/*
 * XREFs of sub_1800E03C0 @ 0x1800E03C0
 * Callers:
 *     sub_18015F480 @ 0x18015F480 (sub_18015F480.c)
 *     sub_18015F490 @ 0x18015F490 (sub_18015F490.c)
 *     sub_18015F4A0 @ 0x18015F4A0 (sub_18015F4A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E03C0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 5472) + 1);
  *(_DWORD *)(a1 + 5472) = result;
  return result;
}
