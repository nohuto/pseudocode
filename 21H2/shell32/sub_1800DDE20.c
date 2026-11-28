/*
 * XREFs of sub_1800DDE20 @ 0x1800DDE20
 * Callers:
 *     sub_18015DB40 @ 0x18015DB40 (sub_18015DB40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDE20(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
}
