/*
 * XREFs of sub_1800E0520 @ 0x1800E0520
 * Callers:
 *     sub_18015D4F0 @ 0x18015D4F0 (sub_18015D4F0.c)
 *     sub_18015D500 @ 0x18015D500 (sub_18015D500.c)
 *     sub_18015F620 @ 0x18015F620 (sub_18015F620.c)
 *     sub_18015F630 @ 0x18015F630 (sub_18015F630.c)
 *     sub_18015F640 @ 0x18015F640 (sub_18015F640.c)
 *     sub_18015F650 @ 0x18015F650 (sub_18015F650.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0520(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
}
