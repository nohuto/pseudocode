/*
 * XREFs of sub_1800DFA00 @ 0x1800DFA00
 * Callers:
 *     sub_18015D250 @ 0x18015D250 (sub_18015D250.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DFA00(__int64 a1)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
}
