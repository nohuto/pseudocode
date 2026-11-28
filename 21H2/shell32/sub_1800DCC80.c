/*
 * XREFs of sub_1800DCC80 @ 0x1800DCC80
 * Callers:
 *     sub_180154220 @ 0x180154220 (sub_180154220.c)
 *     sub_180154230 @ 0x180154230 (sub_180154230.c)
 *     sub_180154240 @ 0x180154240 (sub_180154240.c)
 *     sub_180154250 @ 0x180154250 (sub_180154250.c)
 *     sub_180154260 @ 0x180154260 (sub_180154260.c)
 *     sub_180154270 @ 0x180154270 (sub_180154270.c)
 *     sub_180154280 @ 0x180154280 (sub_180154280.c)
 *     sub_180154290 @ 0x180154290 (sub_180154290.c)
 *     sub_1801542A0 @ 0x1801542A0 (sub_1801542A0.c)
 *     sub_1801542B0 @ 0x1801542B0 (sub_1801542B0.c)
 *     sub_1801542C0 @ 0x1801542C0 (sub_1801542C0.c)
 *     sub_1801542D0 @ 0x1801542D0 (sub_1801542D0.c)
 *     sub_1801542E0 @ 0x1801542E0 (sub_1801542E0.c)
 *     sub_1801542F0 @ 0x1801542F0 (sub_1801542F0.c)
 *     sub_18015AF40 @ 0x18015AF40 (sub_18015AF40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCC80(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 128));
}
