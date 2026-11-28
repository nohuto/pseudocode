/*
 * XREFs of sub_1800DD490 @ 0x1800DD490
 * Callers:
 *     sub_180155740 @ 0x180155740 (sub_180155740.c)
 *     sub_180155750 @ 0x180155750 (sub_180155750.c)
 *     sub_180155760 @ 0x180155760 (sub_180155760.c)
 *     sub_180155770 @ 0x180155770 (sub_180155770.c)
 *     sub_180155780 @ 0x180155780 (sub_180155780.c)
 *     sub_180155790 @ 0x180155790 (sub_180155790.c)
 *     sub_1801557A0 @ 0x1801557A0 (sub_1801557A0.c)
 *     sub_1801557B0 @ 0x1801557B0 (sub_1801557B0.c)
 *     sub_1801557C0 @ 0x1801557C0 (sub_1801557C0.c)
 *     sub_1801557D0 @ 0x1801557D0 (sub_1801557D0.c)
 *     sub_1801557E0 @ 0x1801557E0 (sub_1801557E0.c)
 *     sub_18015FAE0 @ 0x18015FAE0 (sub_18015FAE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD490(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
}
