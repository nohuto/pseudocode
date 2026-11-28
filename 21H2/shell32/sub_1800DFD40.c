/*
 * XREFs of sub_1800DFD40 @ 0x1800DFD40
 * Callers:
 *     sub_18015D930 @ 0x18015D930 (sub_18015D930.c)
 *     sub_18015D940 @ 0x18015D940 (sub_18015D940.c)
 *     sub_18015D950 @ 0x18015D950 (sub_18015D950.c)
 *     sub_18015D960 @ 0x18015D960 (sub_18015D960.c)
 *     sub_18015D970 @ 0x18015D970 (sub_18015D970.c)
 *     sub_18015D980 @ 0x18015D980 (sub_18015D980.c)
 *     sub_18015D990 @ 0x18015D990 (sub_18015D990.c)
 *     sub_18015FFB0 @ 0x18015FFB0 (sub_18015FFB0.c)
 *     sub_18015FFC0 @ 0x18015FFC0 (sub_18015FFC0.c)
 *     sub_18015FFD0 @ 0x18015FFD0 (sub_18015FFD0.c)
 *     sub_18015FFE0 @ 0x18015FFE0 (sub_18015FFE0.c)
 *     sub_18015FFF0 @ 0x18015FFF0 (sub_18015FFF0.c)
 *     sub_180160000 @ 0x180160000 (sub_180160000.c)
 *     sub_180160010 @ 0x180160010 (sub_180160010.c)
 *     sub_180160020 @ 0x180160020 (sub_180160020.c)
 *     sub_180160030 @ 0x180160030 (sub_180160030.c)
 *     sub_180160040 @ 0x180160040 (sub_180160040.c)
 *     sub_180160840 @ 0x180160840 (sub_180160840.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DFD40(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 64) + 1);
  *(_DWORD *)(a1 + 64) = result;
  return result;
}
