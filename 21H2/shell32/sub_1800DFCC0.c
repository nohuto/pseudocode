/*
 * XREFs of sub_1800DFCC0 @ 0x1800DFCC0
 * Callers:
 *     sub_18015D5D0 @ 0x18015D5D0 (sub_18015D5D0.c)
 *     sub_18015D5E0 @ 0x18015D5E0 (sub_18015D5E0.c)
 *     sub_18015D5F0 @ 0x18015D5F0 (sub_18015D5F0.c)
 *     sub_18015D600 @ 0x18015D600 (sub_18015D600.c)
 *     sub_18015D610 @ 0x18015D610 (sub_18015D610.c)
 *     sub_18015D620 @ 0x18015D620 (sub_18015D620.c)
 *     sub_18015D630 @ 0x18015D630 (sub_18015D630.c)
 *     sub_18015D640 @ 0x18015D640 (sub_18015D640.c)
 *     sub_18015D650 @ 0x18015D650 (sub_18015D650.c)
 *     sub_18015D660 @ 0x18015D660 (sub_18015D660.c)
 *     sub_18015D670 @ 0x18015D670 (sub_18015D670.c)
 *     sub_18015D680 @ 0x18015D680 (sub_18015D680.c)
 *     sub_18015D690 @ 0x18015D690 (sub_18015D690.c)
 *     sub_18015D6A0 @ 0x18015D6A0 (sub_18015D6A0.c)
 *     sub_18015D6B0 @ 0x18015D6B0 (sub_18015D6B0.c)
 *     sub_18015D6C0 @ 0x18015D6C0 (sub_18015D6C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DFCC0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
}
